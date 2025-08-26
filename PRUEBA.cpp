#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct Factura{
	long fecha, cod_produc, cant_prod, precio_por_metro, precio_final,Metodo_pago,docu_cliente;
	bool operator< ( Factura b ){
		if (this->fecha < b.fecha){
			return true;
		} else return false;
	}
	
};


/*ifstream arch("Historico.dat",ios::binary);*/


int main(int argc, char *argv[]) {
	ofstream archo("Historico.dat",ios::binary|ios::trunc);
	Factura F1;
	F1.fecha = 20011020;
	F1.cod_produc = 5; 
	F1.cant_prod = 260;
	F1.precio_por_metro = 150;
	F1.precio_final = 26000;
	F1.Metodo_pago = 2;
	F1.docu_cliente = 43495179;
	archo.write(reinterpret_cast<char*>(&F1),sizeof(Factura));
	archo.close();
	
	ifstream arch("Historico.dat",ios::binary);
	Factura aux;
	vector<Factura>factus;
	
	while(arch.read(reinterpret_cast<char*>(&aux),sizeof(Factura))){
		factus.push_back(aux);
	}
	cout<<
		factus[0].fecha<<" "<<
					factus[0].cod_produc<<" "<<
					factus[0].cant_prod<<" "<<
					factus[0].precio_por_metro<<" "<<
					factus[0].precio_final<<" "<<
					factus[0].Metodo_pago<<" "<<
					factus[0].docu_cliente<<" ";

	return 0;
}

