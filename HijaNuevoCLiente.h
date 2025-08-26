#ifndef HIJANUEVOCLIENTE_H
#define HIJANUEVOCLIENTE_H
#include "wxfb_project.h"
#include "Agenda.h"

class HijaNuevoCLiente : public VentanaNuevoCLiente {
	
private:
	Agenda *m_agenda;
protected:
	void ClickAceptar( wxCommandEvent& event )  override;
	void ClickCancelar( wxCommandEvent& event )  override;
	Persona Agregado;
	
public:
	Persona verAgregado (){return Agregado;}
	HijaNuevoCLiente(wxWindow *parent, Agenda *agenda);
	~HijaNuevoCLiente();
};

#endif

