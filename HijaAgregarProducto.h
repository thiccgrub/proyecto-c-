#ifndef HIJAAGREGARPRODUCTO_H
#define HIJAAGREGARPRODUCTO_H
#include "wxfb_project.h"
#include "ListaProductos.h"

class HijaAgregarProducto : public VentanaAgregarProducto {
	
private:
	
protected:
	wxGrid *grisha;
	void ClickAceptar( wxCommandEvent& event )  override;
	void ClickCancelar( wxCommandEvent& event )  override;
	ListaProductos *l;
public:
	HijaAgregarProducto(wxWindow *parent, wxGrid *grido,ListaProductos *l);
	~HijaAgregarProducto();
};

#endif

