#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

struct Producto{
	int Codigo,Stock,Precio;
	string nombre;
};

int main() {
	Producto a;
	int cond=0;
	ofstream archi;
	archi.open("BuscarStruct.txt",ios::out); //creo mi archivo de texto, lo voy a escribir tambien
	while(cond==0){															//gracias a este while yo puedo encajar muchos structs y anda bien la busqueda
		cout<<"Comienza la carga de datos"<<endl; //cargamos los datos tranquilamente
		cin>>a.Codigo>>a.Stock>>a.Precio>>a.nombre;
		archi<<a.Codigo<<" "<<a.Stock<<" "<<a.Precio<<" "<<a.nombre;
						//en este caso, en vez de encajarle el struct, mientras lo voy cargando se va introduciendo 
		cout<<"Desea cargar otro struct? 0-Si, 1-No"<<endl;
		cin>>cond;
	}
	archi.close();
	int Cod;
	Producto p;
	vector<Producto>aux;
	cout<<"Ingrese el Codigo a buscar"<<endl;	//mi criterio de busqueda va a ser el Codigo en este caso, puedo cambiarlo por cualquier otro
	cin>>Cod;
	ifstream archi2;						//creo otro archivo pero de lectura
	archi2.open("BuscarStruct.txt");	//lo abro en modo lectura
	while(archi2>>p.Codigo>>p.Stock>>p.Precio>>p.nombre){			//lo voy a recorrer mientras no llegue al final del archivo y voy metiendo todo en un vector
		cout<<p.Codigo<<" "<<p.Stock<<" "<<p.Precio<<" "<<p.nombre;
		aux.push_back(p);
	}
	cout<<endl;
	for(size_t i=0;i<aux.size();i++){
		if(Cod==aux[i].Codigo){													//si el Codigo de un struct coincide con el que estoy buscando, muestro todo el struct
			cout<<"Se ha encontrado al Producto, mostrando datos:"<<endl;
			cout<<"Codigo: "<<a.Codigo<<endl;
			cout<<"Stock: "<<a.Stock<<endl;
			cout<<"Precio: "<<a.Precio<<endl;
			cout<<"Nombre: "<<a.nombre<<endl;
			break;
		}else{
			cout<<"No se ha encontrado el Codigo"<<endl;					//si no lo encuentra avisa
			break;			
		}
	}
	archi2.close();
	
	return 0;
}

