#ifndef HIJAPRINCIPAL_H
#define HIJAPRINCIPAL_H
#include "wxfb_project.h"
#include "Agenda.h"
#include "ListaProductos.h"
#include "Historico.h"

class HijaPrincipal : public VentanaPrincipal {
	
private:
	
protected:
	void ClickHistorico( wxCommandEvent& event )  override;
	
	Agenda *m_agenda;
	ListaProductos *listaProds;
	Historico *historic;
	void ClickNuevaCompra( wxCommandEvent& event )  override;
	void ClickListaClientes( wxCommandEvent& event )  override;
	void ClickListaProductos( wxCommandEvent& event )  override;
	
public:
	HijaPrincipal(Agenda *agenda, ListaProductos *lista, Historico *historic);
	~HijaPrincipal();
};

#endif

