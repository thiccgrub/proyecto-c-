#include "HijaListaCliente.h"
#include "Agenda.h"
#include "HijaNuevoCLiente.h"
#include <string>
#include "string_conv.h"
#include <wx/msgdlg.h>
#include "HijaNuevoDato.h"
using namespace std;

struct nomyape{
	string nombre, apellido;
};

HijaListaCliente::HijaListaCliente(wxWindow *parent, Agenda *agenda):
	VentanaListaClientes(parent), m_agenda(agenda)
{
	RefrescarGrilla();
}

void HijaListaCliente::RefrescarGrilla() {
	if (m_grilla->GetNumberRows()!=0)
		m_grilla->DeleteRows(0,m_grilla->GetNumberRows());
	for(int i=0;i<m_agenda->CantidadDatos();i++){
		Persona &p = m_agenda->VerPersona(i);
		m_grilla->AppendRows();
		m_grilla->SetCellValue(i,0,p.VerNombre());
		m_grilla->SetCellValue(i,1,p.VerApellido());
		m_grilla->SetCellValue(i,2,p.VerDNI());
		m_grilla->SetCellValue(i,3,p.VerTelefono());
		m_grilla->SetCellValue(i,4,p.VerEmail());
		m_grilla->SetCellValue(i,5,p.VerLocalidad());
	}
	
}

void HijaListaCliente::BotonAgregar( wxCommandEvent& event )  {
	HijaNuevoCLiente win(this,m_agenda);
	win.ShowModal();
	RefrescarGrilla();
}



void HijaListaCliente::BotonEliminar( wxCommandEvent& event )  {
	int f = m_grilla->GetGridCursorRow();
	m_agenda->EliminarPersona(f);
	m_agenda->Guardar();
	RefrescarGrilla();
}

void HijaListaCliente::BotonBuscar( wxCommandEvent& event )  {
	/// esto funciona a medias, me encuentra lo que estoy buscando pero solo el primero
	/// deberia mostrar todas las ocurrencias ponele que si pongo una S debe mostrar todos
	/// los nombres que arranquen con S
	if (m_texto->IsEmpty()){
		RefrescarGrilla();
	}else{
		vector<Persona> aux;
		string texto = wx_to_std(m_texto->GetValue());
		int cantDatos = m_agenda->CantidadDatos();
		for(int i=0;i<cantDatos;i++) { 
				   if (texto == m_agenda->VerPersona(i).VerNombre()){
				aux.push_back(m_agenda->VerPersona(i));
			} else if (texto == m_agenda->VerPersona(i).VerApellido()){
				aux.push_back(m_agenda->VerPersona(i));
			} else if (texto == m_agenda->VerPersona(i).VerDNI()){
				aux.push_back(m_agenda->VerPersona(i));
			} else if (texto == m_agenda->VerPersona(i).VerTelefono()){
				aux.push_back(m_agenda->VerPersona(i));
			} else if (texto == m_agenda->VerPersona(i).VerEmail()){
				aux.push_back(m_agenda->VerPersona(i));
			} else if (texto == m_agenda->VerPersona(i).VerLocalidad()){
				aux.push_back(m_agenda->VerPersona(i));
			}
		}
		m_grilla->DeleteRows(0,m_grilla->GetNumberRows());
		for(size_t i=0;i<aux.size();i++) {  
		m_grilla->AppendRows();
		m_grilla->SetCellValue(i,0,aux[i].VerNombre());
		m_grilla->SetCellValue(i,1,aux[i].VerApellido());
		m_grilla->SetCellValue(i,2,aux[i].VerDNI());
		m_grilla->SetCellValue(i,3,aux[i].VerTelefono());
		m_grilla->SetCellValue(i,4,aux[i].VerEmail());
		m_grilla->SetCellValue(i,5,aux[i].VerLocalidad());
		}
	}
	
}
void HijaListaCliente::ClickModificar( wxCommandEvent& event )  {
	/// pasa algo parecido con el de eliminar si yo quiero modificar un producto q justo filtre
	/// va a modificar el que esta primero y no el que estoy viendo
	int columna = m_grilla->GetGridCursorCol();
	int fila =  m_grilla->GetGridCursorRow();
	HijaNuevoDato *win = new HijaNuevoDato(this,fila,columna,m_agenda);  
	win->ShowModal();
/*	RefrescarGrilla();*/
}

HijaListaCliente::~HijaListaCliente() {
	
}

