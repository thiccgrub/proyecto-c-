#include "HijaHistorico.h"
#include <fstream>
#include "string_conv.h"
#include <vector>
#include "HijaFiltros.h"
#include <wx/msgdlg.h>
using namespace std;
HijaHistorico::HijaHistorico(wxWindow *parent, Historico *GranHistorico) : VentanaHistorico(parent), historic(GranHistorico) {
	historic->CrearBinario();
	RefrescarGrilla();
}

void HijaHistorico::RefrescarGrilla() {
	/// lo mismo q con las otras grillas la creo a partir del puntero de tipo Historico
	/// q tiene los datos del archivo binario asi no tengo que estar leyendolo todo el tiempo
	historic->CrearBinario();
	if (m_grillaHistorico->GetNumberRows()!=0)
		m_grillaHistorico->DeleteRows(0,m_grillaHistorico->GetNumberRows());
	vector<Factura>v = historic->VerVector();
	sort(v.begin(),v.end());
	for(size_t i=0;i<v.size();i++) { 
		m_grillaHistorico->AppendRows();
		m_grillaHistorico->SetCellValue(i,0,std_to_wx(to_string(v[i].fecha)));
		m_grillaHistorico->SetCellValue(i,1,std_to_wx(to_string(v[i].docu_cliente)));
		m_grillaHistorico->SetCellValue(i,2,std_to_wx(to_string(v[i].cod_produc)));
		m_grillaHistorico->SetCellValue(i,3,std_to_wx(to_string(v[i].precio_final)));
	}
}

void HijaHistorico::ClickFiltrar( wxCommandEvent& event )  {
	HijaFiltros *win = new HijaFiltros(this , m_grillaHistorico, historic);
	win->ShowModal();
	historic->LimpiarFiltro();
}

void HijaHistorico::ClickRefrescar( wxCommandEvent& event )  {
	RefrescarGrilla();
}

void HijaHistorico::ClickConsultar( wxCommandEvent& event )  {
	int i = m_grillaHistorico->GetGridCursorRow();
	vector<Factura>aux = historic->VerFiltrados();
	int anio = aux[i].fecha/10000;
	int mes = (aux[i].fecha - anio*10000) /100;
	int dia = (aux[i].fecha - anio*10000) - mes*100;
	std::string metodoP;
	if (aux[i].Metodo_pago == 1){metodoP = "Efectivo(-10%)";}
	if (aux[i].Metodo_pago == 2){metodoP = "Transferencia";}
	if (aux[i].Metodo_pago == 2){metodoP = "Billetera(-30%)";}	

	std::string fex= to_string(dia) + "/" +to_string( mes) + "/" + to_string(anio);
	wxMessageBox( "DNI Cliente: "+ to_string(aux[i].docu_cliente) +"\nFecha de facturacion:"+fex+"\nProducto comprado: "+to_string(aux[i].cod_produc)
					+"\nCantidad comprada: "+to_string(aux[i].cant_prod)+" metros"+"\nPrecio por metro: "+to_string(aux[i].precio_por_metro)+
				 	"\nMetodo de pago: "+metodoP+"\nPrecio final: "+to_string(aux[i].precio_final),"Facturacion Completa",wxOK|wxICON_INFORMATION);
}

HijaHistorico::~HijaHistorico() {
	
}


