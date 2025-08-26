#include "HijaListaProductos.h"
#include "Producto.h"
#include "ListaProductos.h"
#include <fstream>
#include "Persona.h"
#include <vector>
#include "string_conv.h"
#include "HijaAgregarProducto.h"
#include "HijaEliminarProducto.h"
#include "HijaNuevoStock.h"
#include <wx/msgdlg.h>
using namespace std;
HijaListaProductos::HijaListaProductos(wxWindow *parent,ListaProductos *listaProds) : VentanaListaProductos(parent), l(listaProds) {
	RefrescarGrillaProdu();
}

void HijaListaProductos::RefrescarGrillaProdu(){
	m_grillaProductos->DeleteRows(0,m_grillaProductos->GetNumberRows());
	/// esto esta MAL no deberia de crear esto para hacerlo pero bueno lo hice hace mucho
	/// esto debe cambiar no hay q crear otro ifstream hay que usar el puntero de listaProducto
	int j = l->VerCantidadProdu();
	for(int i=0;i<j;i++) {  
		Producto p = l->VerProducto(i);
		m_grillaProductos->AppendRows();
		m_grillaProductos->SetCellValue(i,0,std_to_wx(to_string(p.vercod())));
		m_grillaProductos->SetCellValue(i,1,std_to_wx(p.vernombre()));
		m_grillaProductos->SetCellValue(i,2,std_to_wx(to_string(p.verstock())));
		m_grillaProductos->SetCellValue(i,3,std_to_wx(to_string(p.verprecio())));
	}
}
 
void HijaListaProductos::ClickAgregar( wxCommandEvent& event )  {
	HijaAgregarProducto *win = new HijaAgregarProducto(this, m_grillaProductos, l);
	win->ShowModal();
	RefrescarGrillaProdu();
}

void HijaListaProductos::ClickEliminar( wxCommandEvent& event )  {
	HijaEliminarProducto *win = new HijaEliminarProducto(this, m_grillaProductos, l);
	win->ShowModal();
	RefrescarGrillaProdu();
}
void HijaListaProductos::ClickBuscar( wxCommandEvent& event )  {
	if (m_TextoBuscar->IsEmpty()){
		RefrescarGrillaProdu();
	}else{
		long codigox;
		m_TextoBuscar->GetValue().ToLong(&codigox);
		long pos = l->VerPosiXCodigo(codigox);
		if (pos != -1){
			Producto p = l->VerProducto(pos);
			m_grillaProductos->DeleteRows(0,m_grillaProductos->GetNumberRows());
			m_grillaProductos->AppendRows();
			m_grillaProductos->SetCellValue(0,0,to_string(p.vercod()));
			m_grillaProductos->SetCellValue(0,1,p.vernombre());
			m_grillaProductos->SetCellValue(0,2,to_string(p.verstock()));
			m_grillaProductos->SetCellValue(0,3,to_string(p.verprecio()));
		} else {
			wxMessageBox("Codigo invalido","ERROR",wxOK|wxICON_ERROR);
		}
	}
}
void HijaListaProductos::ClickModificar( wxCommandEvent& event )  {
	int f = m_grillaProductos->GetGridCursorRow();
	HijaNuevoStock *win = new HijaNuevoStock(this, m_grillaProductos, l);
	
	win->ShowModal();
	RefrescarGrillaProdu();
}
HijaListaProductos::~HijaListaProductos() {
	
}



