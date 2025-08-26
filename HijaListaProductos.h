#ifndef HIJALISTAPRODUCTOS_H
#define HIJALISTAPRODUCTOS_H
#include "wxfb_project.h"
#include "HijaAgregarProducto.h"
#include "ListaProductos.h"

class HijaListaProductos : public VentanaListaProductos {
	
private:
	
protected:
	void ClickModificar( wxCommandEvent& event )  override;
	void ClickBuscar( wxCommandEvent& event )  override;
	void ClickEliminar( wxCommandEvent& event )  override;
	void ClickAgregar( wxCommandEvent& event )  override;
	ListaProductos *l;
public:
	void RefrescarGrillaProdu();
	HijaListaProductos(wxWindow *parent,ListaProductos *l);
	~HijaListaProductos();
};

#endif

