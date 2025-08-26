#ifndef HIJANUEVODATO_H
#define HIJANUEVODATO_H
#include "wxfb_project.h"
#include "Agenda.h"

class HijaNuevoDato : public VentanaNuevoDato {
	
private:
	
protected:
	void ClickAceptar( wxCommandEvent& event )  override;
	void ClickCancelar( wxCommandEvent& event )  override;
	int fila;
	int columna;
	Agenda *age;
public:
	HijaNuevoDato(wxWindow *parent, int fila, int columna, Agenda *age);
	~HijaNuevoDato();
};

#endif

