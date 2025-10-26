#include <iostream>
#include "persona.cpp"
using namespace std;
class clinte : Persona{
	//atributos 
	private:
	string nit;
	public : 
	//constructores
	cliente(){}
	//constructor heredado
	cliente(string nom,string ape,string dir,int tel,string n) : Persona(nom,ape,dir,tel){
		nit = n;
	}
	 void leer(){
	 	cout<<"nit: "<<nit<<endl;
	 	cout<<"Nombres: "<<nombres<<endl;
	 	cout<<"Direccion: "<<direccion<<endl;
	 	cout<<"Telefono: "<<telefono<<endl;
	 }
};
