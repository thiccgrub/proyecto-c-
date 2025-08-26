#ifndef HIJALISTACLIENTE_H
#define HIJALISTACLIENTE_H
#include "wxfb_project.h"
#include "Agenda.h"

class HijaListaCliente : public VentanaListaClientes {
	
private:
	long BeneficioContador=0;
protected:
	void ClickModificar( wxCommandEvent& event )  override;
	Agenda *m_agenda;
	void BotonBuscar( wxCommandEvent& event )  override;
	void BotonAgregar( wxCommandEvent& event )  override;
	void BotonEliminar( wxCommandEvent& event )  override;
public:
	HijaListaCliente(wxWindow *parent, Agenda *agenda);
	void RefrescarGrilla();
	void AsignarBeneficio(long x){
		BeneficioContador+=x;
	}
	~HijaListaCliente();
};

#endif

