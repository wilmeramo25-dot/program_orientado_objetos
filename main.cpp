#include "Cliente.cpp"
#include <iostream>

using namespace std;

main(){
	string nit, nombres, apellidos, direccion;
	int telefono;
	cout<<"Ingrese Nit: ";
	cin>>nit;
	cout<<"Ingrese Nombres: ";
	cin>>nombres;
	cout<<"Ingrese Apellidos: ";
	cin>>apellidos;
	cout<<"Ingrese Dirccion: ";
	cin>>direccion;
	cout<<"Ingrese Telefono: ";
	cin>>telefono;
	//========instancia de un objeto?????????
	
	/*Cliente cliente = Cliente(nombres,apellidos,direccion,telefono,nit);
	cliente.mostrar();
	cout<<"Ingrese Nit: ";
	cin>>nit;
	cliente.setNit(nit);
	cliente.mostrar();
	//==================SET????????????
	
	Cliente cliente = Cliente();
	cliente.setNit(nit);
	cliente.setNombres(nombres);
	cliente.setApellidos(apellidos);
	cliente.setDireccion(direccion);
	cliente.setTelefono(telefono);
	cliente.mostrar();*/
	//=================GET????????????
	
	Cliente cliente = Cliente(nombres,apellidos,direccion,telefono,nit);
	cliente.mostrar();
	cout<<"Ingrese Nit: ";
	cin>>nit;
	cliente.setNit(nit);
	
	cout<<cliente.getNit();
	

}
