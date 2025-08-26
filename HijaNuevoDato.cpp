#include "HijaNuevoDato.h"
#include "string_conv.h"
#include <string>
#include <wx/msgdlg.h>
using namespace std;

HijaNuevoDato::HijaNuevoDato(wxWindow *parent, int f, int c, Agenda *m_agenda) : VentanaNuevoDato(parent), fila(f), columna(c), age(m_agenda) {
	
}
/// en toda esta parte hay q hacer para que se pueda modificar TODO pq sino es al pedo q 
/// tengamos datos q dsp no veamos en ningun momento y q no podamos modificar
void HijaNuevoDato::ClickAceptar( wxCommandEvent& event )  {
	string texto = wx_to_std(m_Dato->GetValue());
	if (columna==0){
		if (texto.empty()==true){
			wxMessageBox("No puede estar vacio","error",wxOK|wxICON_ERROR);
		}else{
			age->VerPersona(fila).ModificarNombre(texto);
		}
	}
	if (columna==1){
		if (texto.empty()==true){
			wxMessageBox("No puede estar vacio","error",wxOK|wxICON_ERROR);
		}else{
		age->VerPersona(fila).ModificarApellido(texto);
		}
	}
	if (columna==2){
		if (texto.empty()==true){
			wxMessageBox("No puede estar vacio","error",wxOK|wxICON_ERROR);
		}else{
			age->VerPersona(fila).ModificarDNI(texto);
		}
	}
	if (columna==3){
		if (texto.empty()==true){
		wxMessageBox("No puede estar vacio","error",wxOK|wxICON_ERROR);
		}else{
		age->VerPersona(fila).ModificarTelefono(texto);
		}
	}
	if (columna==4){if (texto.empty()==true){
		wxMessageBox("No puede estar vacio","error",wxOK|wxICON_ERROR);
		}else{
		age->VerPersona(fila).ModificarEmail(texto);
		}
	}
	if (columna==5){
		if (texto.empty()==true){
			wxMessageBox("No puede estar vacio","error",wxOK|wxICON_ERROR);
		}else{
			age->VerPersona(fila).ModificarLocalidad(texto);
		}
	}
	age->Guardar();
	Close();
}
	

void HijaNuevoDato::ClickCancelar( wxCommandEvent& event )  {
	Close();
}

HijaNuevoDato::~HijaNuevoDato() {
	
}

