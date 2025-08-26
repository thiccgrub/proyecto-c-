#include "HijaEliminarProducto.h"

HijaEliminarProducto::HijaEliminarProducto(wxWindow *parent, wxGrid *grisha, ListaProductos *listaProds) : VentanaEliminarProducto(parent),m_grillaProductos(grisha), l(listaProds) {
	
}

void HijaEliminarProducto::ClickAceptar( wxCommandEvent& event )  {
	/// obtengo la posicion del mouse y elimino el producto que esta en esa columna
	/// hay un bug q al filtrar me muestra un producto ponele el 22, este se me pone primero
	/// dsp cuando lo quiero borrar se borra el primero pq toma la primera posicion, eso hay que arreglarlo
	int f = m_grillaProductos->GetGridCursorRow();
	long Posix = l->VerPosiBuscado();
	if (Posix != -1 ){
	l->EliminarProducto(l->VerProducto(Posix));
	l->RefrescarArchivo();
	Close();
	} else{
		l->EliminarProducto(l->VerProducto(f));
		l->RefrescarArchivo();
		Close();
		
	}
}

void HijaEliminarProducto::ClickCancelar( wxCommandEvent& event )  {
	Close();
}

HijaEliminarProducto::~HijaEliminarProducto() {
	
}

