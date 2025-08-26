#ifndef CONVERTIRSTRING_H
#define CONVERTIRSTRING_H
#include <string>
using namespace std;

char* Convertir (const std::string &convertido){
	char *aux = new char[convertido.length() + 1];
	strcpy(aux,convertido.c_str());
	return aux;
}


#endif
