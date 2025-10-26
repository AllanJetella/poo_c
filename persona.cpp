#include <iostream>
using namespace std;
class Persona { // 1 nombre de la clase
	// 2 atributos de la clase (características del objeto)
	protected: 
	string nombres,apellidos,direccion;
	int telefono;
	// 3 constructores: enviar parámetros a la clase
	Persona(){} // constructor vacío (no recibe ningún parámetro)
	// constructor con todos los parámetros (atributos)
	Persona(string nom,string ape,string dir,int tel){
		nombres = nom;
		apellidos = ape;
		direccion = dir;
		telefono = tel;
	}

	// 4 Métodos (acciones que realiza el objeto)
	void leer();
	void crear();
	void actualizar();
	void borrar();
};
