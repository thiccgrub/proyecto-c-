#ifndef HIJAHISTORICO_H
#define HIJAHISTORICO_H
#include "wxfb_project.h"
#include "Historico.h"

class HijaHistorico : public VentanaHistorico {
	
private:
	
protected:
	vector<Factura>Filtrados;
	void ClickConsultar( wxCommandEvent& event )  override;
	void ClickFiltrar( wxCommandEvent& event )  override;
	void ClickRefrescar( wxCommandEvent& event )  override;
	void RefrescarGrilla();
	Historico *historic;
public:
	void ModFiltrado( vector<Factura> a){
		Filtrados = a;
	}
	
	
	HijaHistorico(wxWindow *parent, Historico *historic);
	~HijaHistorico();
};

#endif

