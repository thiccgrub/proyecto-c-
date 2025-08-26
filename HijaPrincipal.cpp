#include "HijaPrincipal.h"
#include "HijaNuevaCompra.h"
#include "HijaListaCliente.h"
#include "Agenda.h"
#include "HijaListaProductos.h"
#include "HijaHistorico.h"
#include "Historico.h"

HijaPrincipal::HijaPrincipal(Agenda *agenda, ListaProductos *lista, Historico *histo) : 
	VentanaPrincipal(nullptr), m_agenda(agenda), listaProds(lista),	 historic(histo) 
{
	historic->CrearBinario();
}
/// aca ocurre gran parte de la magia de nuestro hermoso proyecto le mando los punteros
/// a todas las ventanas que los necesiten, algunos necesian mas de 1 por x o por y
void HijaPrincipal::ClickNuevaCompra( wxCommandEvent& event )  {
	HijaNuevaCompra *win = new HijaNuevaCompra(this,m_agenda,listaProds,historic);
	win->ShowModal();
}

void HijaPrincipal::ClickListaClientes( wxCommandEvent& event )  {
	HijaListaCliente *win = new HijaListaCliente(this,m_agenda);
	win->ShowModal();
}

void HijaPrincipal::ClickListaProductos( wxCommandEvent& event )  {
	HijaListaProductos *win = new HijaListaProductos(this, listaProds);
	win->ShowModal();
}


void HijaPrincipal::ClickHistorico( wxCommandEvent& event )  {
	HijaHistorico *win = new HijaHistorico(this, historic);
	win->ShowModal();
}

HijaPrincipal::~HijaPrincipal() {
	
}

