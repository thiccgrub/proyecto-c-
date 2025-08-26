#ifndef PRODUCTO_H
#define PRODUCTO_H
#include <string>
using namespace std;

class Producto {
public:
	bool haystock(){if(stock<=0)return false;
	else return true;}
	bool operator < ( Producto b ){
		if (this->cod > b.cod){
			return true;
		} else return false;
	}
	long vercod(){return cod;}
	long verstock(){return stock;}
	long verprecio(){return precio;}
	string vernombre(){return nombre;}
	void modcod(long ccod){cod=ccod;}
	void modstock(long cstock){stock=cstock;}
	void modprecio(long cprecio){precio=cprecio;}
	void modnom(string cnom){nombre=cnom;}
protected:
	long cod,stock,precio;
	string nombre;
};

#endif

