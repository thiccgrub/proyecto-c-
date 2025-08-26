#ifndef HIJAFILTROS_H
#define HIJAFILTROS_H
#include "wxfb_project.h"
#include <vector>
#include "Historico.h"
using namespace std;

class HijaFiltros : public VentanaFiltros {
	
private:
	
protected:
	void ClickAceptar( wxCommandEvent& event )  override;
	void ClickCancelar( wxCommandEvent& event )  override;
	vector<Factura> filtrix;
	wxGrid *grisha;
	Historico *histo;
public:
	HijaFiltros(wxWindow *parent, wxGrid *grisha, Historico *histo);
	~HijaFiltros();
};

#endif

