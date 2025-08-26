#include "HijaNuevoStock.h"
#include "wxfb_project.h"
#include <wx/msgdlg.h>
using namespace std;

HijaNuevoStock::HijaNuevoStock(wxWindow *parent, wxGrid *grido, ListaProductos *listaProds ) : VentanaNuevoStock(parent),grisha(grido),l(listaProds)  {
	
}


void HijaNuevoStock::ClickAceptar( wxCommandEvent& event )  {
	long Act; 
	long Posix = l->VerPosiBuscado();
	m_StockAct->GetValue().ToLong(&Act);
	Producto p = l->VerProducto(Posix);
	if (Act>=0){
		if (Posix != -1) {
			l->ModificarStock(l->VerProducto(Posix), Act);
			l->RefrescarArchivo();
			Close();
		} 
	}else wxMessageBox("Cantidad Invalida","error",wxOK|wxICON_ERROR);
	
}
HijaNuevoStock::~HijaNuevoStock() {
	
}

