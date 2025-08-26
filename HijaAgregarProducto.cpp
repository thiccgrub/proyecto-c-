#include "HijaAgregarProducto.h"
#include "Producto.h"
#include "string_conv.h"
#include <wx/msgdlg.h>
#include <fstream>
#include "HijaListaProductos.h"
using namespace std;

HijaAgregarProducto::HijaAgregarProducto(wxWindow *parent,wxGrid *grido, ListaProductos *listas) : VentanaAgregarProducto(parent),grisha(grido),l(listas) {
	grisha->AppendRows();
}

void HijaAgregarProducto::ClickAceptar( wxCommandEvent& event )  {
	/// el boton aceptar primero me comprueba que este todo bien
	Producto p;
		long cod,sto,pre;	
		string nom = wx_to_std(m_TextoNombre->GetValue());	
	if(m_TextoCodigo->IsEmpty() or m_TextoNombre->IsEmpty() or m_TextoStock->IsEmpty() or m_TextoPrecio->IsEmpty()){
		wxMessageBox("No pueden haber ambitos vacios","error",wxOK|wxICON_ERROR);
	}else{
		/// aca creo un producto auxiliar para empezar a leerlo con los datos que estan en las casillas
		
		m_TextoCodigo->GetValue().ToLong(&cod);
		
		int j = l->VerCantidadProdu();
		m_TextoStock->GetValue().ToLong(&sto);
		m_TextoPrecio->GetValue().ToLong(&pre);
		int i = 0 ;
		
		while ((cod == l->VerProducto(i).vercod() or nom == l->VerProducto(i).vernombre()))
		{
			wxMessageBox("Codigo o Nombre duplicado","error",wxOK|wxICON_ERROR);
			string nom = wx_to_std(m_TextoNombre->GetValue());	
			m_TextoCodigo->GetValue().ToLong(&cod);
			i++;
		}
		if (cod != l->VerProducto(i).vercod() && nom != l->VerProducto(i).vernombre()){
			p.modcod(cod);p.modnom(nom);p.modstock(sto);p.modprecio(pre);
			ofstream archi("Productos.txt",ios::in|ios::ate);
			archi<<p.vercod()<<" "<<p.vernombre()<<" "<<p.verstock()<<" "<<p.verprecio()<<endl;
			l->RefrescarArchivo();
			Close();
		}
	}
	
}

void HijaAgregarProducto::ClickCancelar( wxCommandEvent& event )  {
	Close();
}

HijaAgregarProducto::~HijaAgregarProducto() {
	
}

