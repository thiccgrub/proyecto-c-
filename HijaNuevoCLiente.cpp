#include "HijaNuevoCLiente.h"
#include "Agenda.h"
#include <string>
#include "string_conv.h"
#include <wx/msgdlg.h>
using namespace std;

HijaNuevoCLiente::HijaNuevoCLiente(wxWindow *parent, Agenda *agenda) :
	VentanaNuevoCLiente(parent), m_agenda(agenda) {
	
}

void HijaNuevoCLiente::ClickAceptar( wxCommandEvent& event )  {
	/// leo las variables que el "trabajador" pone en las casillas en blanco
	/// no se que tan bien es que sean string pero bueno funciona asi que no hay que tocarlo
	string nom = wx_to_std(m_nom->GetValue());
	string ape = wx_to_std(m_ape->GetValue());
	string tel = wx_to_std(m_tel->GetValue());
	string mail = wx_to_std(m_mail->GetValue());
	string dir = wx_to_std(m_dir->GetValue());
	string loc = wx_to_std(m_loc->GetValue());
	string doc = wx_to_std(m_doc->GetValue());
	long d,m,a;
	m_dia->GetValue().ToLong(&d);
	m_mes->GetValue().ToLong(&m);
	m_anio->GetValue().ToLong(&a);
	Persona p(nom,ape,tel,dir,loc,mail,d,m,a,doc);
	string errores = p.ValidarDatos();
	if (errores.empty()){
		m_agenda->AgregarPersona(p);
		m_agenda->Guardar();
		Agregado = p;
		Close();
	}else {
		wxMessageBox(errores,"error",wxOK|wxICON_ERROR);
	}
	
}

void HijaNuevoCLiente::ClickCancelar( wxCommandEvent& event )  {
	EndModal(0);
	Close();
}

HijaNuevoCLiente::~HijaNuevoCLiente() {
	
}


