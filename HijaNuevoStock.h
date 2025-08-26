#ifndef HIJANUEVOSTOCK_H
#define HIJANUEVOSTOCK_H
#include "wxfb_project.h"
#include "ListaProductos.h"

class HijaNuevoStock : public VentanaNuevoStock {
	
private:
	
protected:
	void ClickAceptar( wxCommandEvent& event )  override;
	wxGrid *grisha;
	ListaProductos *l;
	int v;
public:
	HijaNuevoStock(wxWindow *parent, wxGrid *grido, ListaProductos *listaProds );
	~HijaNuevoStock();
};

#endif

