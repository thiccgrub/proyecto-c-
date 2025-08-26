#include <wx/image.h>
#include "Application.h"
#include "HijaPrincipal.h"
#include "Agenda.h"

IMPLEMENT_APP(Application)

bool Application::OnInit() {
	// creo los 3 tipos de variable que voy a necesitar en todo el programa, estos no se borran pq son punteros y se eliminan cuando lo cerramos
	m_agenda = new Agenda("datos.dat");
	listaProds = new ListaProductos("Productos.txt");
	GranHistorico = new Historico("Historico.dat");
	HijaPrincipal *win = new HijaPrincipal(m_agenda, listaProds, GranHistorico);
	win->Show();
	return true;
}

