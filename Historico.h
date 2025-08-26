#ifndef HISTORICO_H
#define HISTORICO_H
#include <string>
#include <vector>
#include <fstream>
#include <iostream>
using namespace std;

struct Factura{
	long fecha, cod_produc, cant_prod, precio_por_metro, precio_final,Metodo_pago,docu_cliente;
	bool operator < ( Factura b ){
		if (this->fecha < b.fecha){
			return true;
		} else return false;
	}
	bool operator > ( Factura b ){
		if (this->fecha > b.fecha){
			return true;
		} else return false;
	}
	
};


class Historico {
private:
	vector<Factura>factus;
	string ArchNom;
	vector<Factura>Filtrados;
	vector<Factura>aux;
public:
	Historico(string n) : ArchNom(n){
		Factura aux;
		factus.resize(0);
		ifstream arch(ArchNom,ios::binary);
		while (arch.read(reinterpret_cast<char*>(&aux), sizeof(Factura))) {
			factus.push_back(aux);
		}
		Filtrados = factus;
		arch.close();
	};
	void LimpiarFiltro(){
		Filtrados = factus;
	}
	vector<Factura> VerFiltrados(){
		sort(Filtrados.begin(),Filtrados.end());
		return Filtrados;
	};
	void CrearBinario(){
		ofstream archi(ArchNom, ios::binary | ios::trunc);
		for (size_t i = 0; i < factus.size(); i++) {
			archi.write(reinterpret_cast<char*>(&factus[i]), sizeof(Factura));
		}
		archi.close();
	}
	Factura VerFacturaNumero(int i){
		return factus[i];
	}
	void AgregarFactura(Factura aux){
		factus.push_back(aux);
		Filtrados = factus;
		this->CrearBinario();
	}
	vector<Factura>VerVector(){
		sort(factus.begin(),factus.end());
		return factus;
	}
	/// en ordenar por fecha deberiamos de ser capaces de con 2 fehcas, una inicial y una final
	/// guardar en el vector SOLO las facturas q ocurran en ese intervalo de tiempo
	void FiltrarPorFecha( long fechaDesde,long fechaHasta){
		for(size_t i=0;i<Filtrados.size();i++) { 
			if (Filtrados[i].fecha >= fechaDesde  && Filtrados[i].fecha <= fechaHasta){
				aux.push_back(Filtrados[i]);
			}
		}
		Filtrados = aux;
		aux.resize(0);
	}
	void FiltrarPorDNI( long docu){
		for(size_t i=0;i<Filtrados.size();i++) { 
			if (Filtrados[i].docu_cliente == docu){
				aux.push_back(Filtrados[i]);
			}
		}
		Filtrados = aux;
		aux.resize(0);
	}
	void FiltrarPorCodigo(long codis){
		for(size_t i=0;i<Filtrados.size();i++) { 
			if (Filtrados[i].cod_produc == codis){
				aux.push_back(Filtrados[i]);
			}
		}
		Filtrados = aux;
		aux.resize(0);	
	}
	
};

#endif

