#include "HijaFiltros.h"
#include "string_conv.h"
#include <wx/msgdlg.h>
#include <list>
#include <fstream>
#include "Historico.h"
using namespace std;


HijaFiltros::HijaFiltros(wxWindow *parent, wxGrid *m_grilla, Historico *historic) : VentanaFiltros(parent), grisha(m_grilla), histo(historic) {
	
}

void HijaFiltros::ClickAceptar( wxCommandEvent& event )  {
	grisha->DeleteRows(0,grisha->GetNumberRows());
	/// creo variables para q sean leidas con los datos de las casillas
	std::string fecha_d= wx_to_std(m_FechaDesde->GetValue());
	std::string fecha_h= wx_to_std(m_FechaHasta->GetValue());
	std::string m_dni= wx_to_std(m_dniPersona->GetValue());
	std::string cod= wx_to_std(m_Codigo->GetValue());
	
	if (fecha_d.empty() && fecha_h.empty() && m_dni.empty() && cod.empty())
		Close();
	if ((fecha_d.empty()==true and fecha_h.empty()==false) or (fecha_h.empty()==true and fecha_d.empty()==false) )
		wxMessageBox("Por favor rellene la fecha restante","ERROR",wxOK|wxICON_ERROR);
	if (fecha_d.empty()== false && fecha_h.empty()==false){
		/// la fecha la tengo que convertir a long pq asi hice la funcion
		long fecha_dd;
		long fecha_hh;
		m_FechaDesde->GetValue().ToLong(&fecha_dd);
		m_FechaHasta->GetValue().ToLong(&fecha_hh);
		histo->FiltrarPorFecha(fecha_dd,fecha_hh);
	}
	if (m_dni.empty()== false){
		long docu;
		m_dniPersona->GetValue().ToLong(&docu);
		histo->FiltrarPorDNI(docu);

	}
	if (cod.empty()==false){
		long cod;
		m_Codigo->GetValue().ToLong(&cod);
		histo->FiltrarPorCodigo(cod);
	}
	
	filtrix = histo->VerFiltrados();
	/*histo->LimpiarFiltro();*/
	for(size_t i=0;i<filtrix.size();i++) { 
		grisha->AppendRows();
		grisha->SetCellValue(i,0,std_to_wx(to_string(filtrix[i].fecha)));
		grisha->SetCellValue(i,1,std_to_wx(to_string(filtrix[i].docu_cliente)));
		grisha->SetCellValue(i,2,std_to_wx(to_string(filtrix[i].cod_produc)));
		grisha->SetCellValue(i,3,std_to_wx(to_string(filtrix[i].precio_final)));
	}
	Close();
}


void HijaFiltros::ClickCancelar( wxCommandEvent& event )  {
	Close();
}

HijaFiltros::~HijaFiltros() {
	
}

