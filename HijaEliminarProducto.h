#ifndef HIJAELIMINARPRODUCTO_H
#define HIJAELIMINARPRODUCTO_H
#include "wxfb_project.h"
#include "Agenda.h"
#include "ListaProductos.h"

class HijaEliminarProducto : public VentanaEliminarProducto {
	
private:
	
protected:
	void ClickAceptar( wxCommandEvent& event )  override;
	void ClickCancelar( wxCommandEvent& event )  override;
	wxGrid *m_grillaProductos;
	ListaProductos *l;
public:
	HijaEliminarProducto(wxWindow *parent, wxGrid *m_grillaProductosProductos, ListaProductos *l);
	~HijaEliminarProducto();
};

#endif

