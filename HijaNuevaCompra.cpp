#include "HijaNuevaCompra.h"
#include "HijaNuevoCLiente.h"
#include "Agenda.h"
#include <string>
#include <wx/msgdlg.h>
#include "string_conv.h"
#include "Persona.h"
#include "HijaListaCliente.h"
#include "Producto.h"
#include "ListaProductos.h"
#include "Historico.h"
#include "ConvertirString.h"
using namespace std;


HijaNuevaCompra::HijaNuevaCompra(wxWindow *parent, Agenda *m_agenda,ListaProductos *listaProds, Historico *historic) :
	VentanaNuevaCompra(parent),agenda(m_agenda),l(listaProds),Histo(historic)
{
	int n = agenda->CantidadDatos();
	for(int i=0;i<n;i++) { 
	Persona p = agenda->VerPersona(i);
		m_SeleccionarCliente->Insert(std_to_wx(p.VerNombre()+" "+p.VerApellido()),i);
	}
	ifstream archi("productos.txt");
	vector<Producto>v;
	int c,s,p;
	string nom;
	Producto produ;
	while(archi>>c>>nom>>s>>p){
		produ.modcod(c);produ.modnom(nom);produ.modstock(s);produ.modprecio(p);
		v.push_back(produ);
	}
	for(size_t i=0;i<v.size();i++) { 
		m_SeleccionarProducto->Insert(std_to_wx(v[i].vernombre()),i);
	}
}

void HijaNuevaCompra::ClickNuevoCliente( wxCommandEvent& event )  {
	HijaNuevoCLiente win(this,agenda);
	win.ShowModal();
	Persona Agregado  = win.verAgregado();
	m_SeleccionarCliente->Insert(std_to_wx(Agregado.VerNombre()+" "+Agregado.VerApellido()),agenda->CantidadDatos());
}

void HijaNuevaCompra::ClickCancelar( wxCommandEvent& event )  {
	Close();
}

void HijaNuevaCompra::ClickComprobar( wxCommandEvent& event )  {
	/// aca creo un long el cual sale de la casilla en blanco de los metros que quiero comprar
	/// ademas compruebo en mi archivo de texto si tengo la cantidad deseada pq sino queda en negativo el stock
	long metros;
	m_metros->GetValue().ToLong(&metros);
	string ProduComprado = wx_to_std(m_SeleccionarProducto->GetStringSelection());
	string aviso = to_string(l->VerProductoNombre(ProduComprado).verstock());
	if (metros>l->VerProductoNombre(ProduComprado).verstock()){
		this->stock=false;
	} else{
		this->stock=true;
	}
	if (this->stock==false){
		wxMessageBox("No se dispone de la cantidad deseada actualmente se dispone de "+aviso+" metros","Stock",wxOK|wxICON_ERROR);
	}else if(this->stock==true and metros>0){
		wxMessageBox("Ta todo Ok","Stock",wxOK|wxICON_INFORMATION);
	}else if(this->stock==true and metros<=0){
		wxMessageBox("Cantidad solicitada invalida","Stock",wxOK|wxICON_ERROR);
	}
}

void HijaNuevaCompra::ClickAniadir( wxCommandEvent& event )  {
	/// en esta parte debemos añadir una compra al archivo del historico, para que este luego sea leido
	/// cuando yo añado un producto al carrito deberia de sumarmelo y poner las opciones de compra en blanco
	/// menos el cliente q lo compra claro
	string Comprador = wx_to_std(m_SeleccionarCliente->GetStringSelection());
	string ProduComprado = wx_to_std(m_SeleccionarProducto->GetStringSelection());
	long metros, d,m,a, fecha;
	m_metros->GetValue().ToLong(&metros);
	m_dia->GetValue().ToLong(&d);
	m_mes->GetValue().ToLong(&m);
	m_anio->GetValue().ToLong(&a);
	fecha = d + m * 100 + a * 10000;
	string Metodo = wx_to_std(m_metodo_pago->GetStringSelection());
	if (metros>l->VerProductoNombre(ProduComprado).verstock()){
		this->stock=false;
	} else{
		this->stock=true;
	}
	string aviso = to_string(l->VerProductoNombre(ProduComprado).verstock());
	if (Comprador.empty()==true or ProduComprado.empty()==true or metros<=0){
		wxMessageBox("Ningun ambito puede estar vacio, y la cantidad de metros debe ser mayor a cero (0) ","Cuidado!",wxOK|wxICON_ERROR);
	}else{
		if (this->stock==false){
			wxMessageBox("No se dispone de la cantidad deseada actualmente se dispone de "+aviso+" metros","Stock",wxOK|wxICON_ERROR);
		}else if(this->stock==true){
			Factura aux;
			aux.fecha = fecha; 
			aux.docu_cliente = stol(agenda->VerDocumentoPNombre(Comprador));
			aux.cod_produc = l->VerProducto(l->BuscarProducto(ProduComprado,0)).vercod();
			aux.cant_prod = metros;
			/// esto de aca abajo es para una especie de precio "mayorista" capaz es solo una prueba
			/// mejor dicho es un simple detalle
			if (metros > 600){
				aux.precio_por_metro =  0.7 * (l->VerProducto(l->BuscarProducto(ProduComprado,0)).verprecio());
			} else {aux.precio_por_metro =  l->VerProducto(l->BuscarProducto(ProduComprado,0)).verprecio();}
			
			if (Metodo =="Efectivo(-10%)") {aux.Metodo_pago = 1;aux.precio_final = (metros *( l->VerProductoNombre(ProduComprado).verprecio() ))*0.9;}
			if (Metodo =="Transferencia") {aux.Metodo_pago = 2;aux.precio_final = metros *( l->VerProductoNombre(ProduComprado).verprecio() );}
			if (Metodo =="Billetera(-30%)") {aux.Metodo_pago = 3;aux.precio_final = (metros *( l->VerProductoNombre(ProduComprado).verprecio() ))*0.7;}
			wxMessageBox("Producto Añadido","Estado de la compra",wxOK|wxICON_INFORMATION);
			
			Histo->AgregarFactura(aux);
			l->ModificarStock(l->VerProductoNombre(ProduComprado),l->VerProductoNombre(ProduComprado).verstock()-metros);
			l->RefrescarArchivo();
			m_SeleccionarProducto->SetValue("");
			m_metros->SetValue("");
		}
	}
}
void HijaNuevaCompra::ClickFinalizar( wxCommandEvent& event )  {
	Close();
}
HijaNuevaCompra::~HijaNuevaCompra() {}



