#ifndef LISTAPRODUCTOS_H
#define LISTAPRODUCTOS_H
#include "Producto.h"
#include <vector>
#include <fstream>
using namespace std;

class ListaProductos {
public:
	/// no es tan conveniente usar de texto pero no va a ser cambiado a esta altura
	ListaProductos(string nomArchi) : NombreArchivo(nomArchi){
		if(v.empty()){
			v.erase(v.begin(),v.end());
		}
		long c,p,s;
		string n;
		Producto produ;
		ifstream archi(NombreArchivo);
		while(archi>>c>>n>>s>>p){
			produ.modcod(c);produ.modnom(n);produ.modstock(s);produ.modprecio(p);
			v.push_back(produ);
		}
		sort(v.begin(), v.end());
		reverse(v.begin(),v.end());
	}
	void AgregarProducto(Producto p){v.push_back(p);}
	long VerPosiXCodigo(long cod){
		for(size_t i=0;i<v.size();i++) { 
			if (v[i].vercod() == cod){
				PosiBuscado = i;
				return i;
			}
		}
		return -1;
	}
	Producto VerProducto( int i){
		return v[i];
	}
	Producto VerProductoNombre(string s){
		int contador =0;
		while(v[contador].vernombre()!=s){
			contador++;
		}
		return v[contador];
	}
	void EliminarProducto(int cod){
		for(size_t i=0;i<v.size();i++) {  
			if(v[i].vercod()==cod){
				Producto aux = v[i];
				v[i]= v.back();
				v.back() = aux;
				v.resize(v.size()-1);
			}
		}
	};
	void EliminarProducto(Producto p){
			for(int i=0;i<v.size();i++) {  
				if(v[i].vercod()==p.vercod()){
					Producto aux = v[i];
					v[i]= v.back();
					v.back() = aux;
					v.resize(v.size()-1);
				}
			}
			sort(v.begin(),v.end());
			reverse(v.begin(),v.end());
			this->RefrescarArchivo();
			;}
	int RetornarPreProd(string n){
		int contador=0;
		while(v[contador].vernombre()!=n){
			contador++;
		}
		return v[contador].verprecio();
	}
	void ModificarPrecio(int cod,int precio){
		for(int i=0;i<v.size();i++) {  
		if(v[i].vercod()==cod){
			v[i].modprecio(precio);
		}}
	}

	void ModificarStock(Producto aux_p, int nuevo){
		for(int i=0;i<v.size();i++) {  
			if (v[i].vernombre() == aux_p.vernombre()){
				v[i].modstock(nuevo);
			}
		}
		this->RefrescarArchivo();
		}
		
	void RefrescarArchivo(){
		ofstream archi("Productos.txt",ios::trunc);
		for(size_t i=0;i<v.size();i++) { 
			archi<<v[i].vercod()<<" "<<v[i].vernombre()<<" "<<v[i].verstock()<<" "<<v[i].verprecio()<<endl;
		}
		archi.close();
	}
	int VerCantidadProdu(){return v.size();};
	int BuscarProducto(string nombre, int desde){
		int aux;
		for(size_t i=0;i<v.size();i++) { 
			if (nombre == v[i].vernombre())
				aux = i;
		}
		return aux;
	}
	long VerPosiBuscado(){return PosiBuscado;}
protected:
	long PosiBuscado= -1;
private:
	string NombreArchivo;
	vector<Producto> v;
};

#endif

