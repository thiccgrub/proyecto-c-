#ifndef APPLICATION_H
#define APPLICATION_H

#include <wx/app.h>
#include "Agenda.h"
#include "ListaProductos.h"
#include "Historico.h"

class Application : public wxApp {
	Agenda *m_agenda;
	ListaProductos *listaProds;
	Historico *GranHistorico;
public:
	virtual bool OnInit();
};

#endif
