#ifndef HIJANUEVACOMPRA_H
#define HIJANUEVACOMPRA_H
#include "wxfb_project.h"
#include "Agenda.h"
#include <string>
#include "ListaProductos.h"
#include "Historico.h"
using namespace std;

class HijaNuevaCompra : public VentanaNuevaCompra {
	
private:
	
protected:
	void ClickAniadir( wxCommandEvent& event )  override;
	void ClickFinalizar( wxCommandEvent& event )  override;
	void ClickComprobar( wxCommandEvent& event )  override;
	Agenda *agenda;
	ListaProductos *l;
	Historico *Histo;
	void ClickNuevoCliente( wxCommandEvent& event )  override;
	void ClickCancelar( wxCommandEvent& event )  override;
	bool stock;
public:
	HijaNuevaCompra(wxWindow *parent,Agenda *agenda,ListaProductos *l,Historico *Histo);
	~HijaNuevaCompra();
};

#endif

