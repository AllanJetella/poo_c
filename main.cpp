#using <iostream>
#include "cliente.cpp"
using namespace std;

main(){
	string nit, nombres,apellidos,direccion;
	int telefono;
	cout<<"Ingrese Nit: ";
	cout>>nit;
	cout<<"Ingrese Nombres: ";
	cin>>nombres;
	cout<<"Ingrese Apellidos: ";
	cin>>apellidos;
	cout<<"Ingrese Direccion: ":
	cin>>direccion;
	cout<<"Ingrese Telefono";
	cin>>telefono
	Cliente cliente = Cilente(nombres,apeidos,direccion,telefono,nit);
	cliente.leer();
}
