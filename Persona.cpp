#include <iostream>

using namespace std;

class Persona{//1
	//2. atributo de la clase (característias del objeto)
	
	protected:	string nombres, apellidos, direccion;
	int telefono;
	//constructor: enviar parametros a la clase
	protected:
		Persona(){}// constructor vacío (recibe nungu parametro)
	//3. constructor con todos los parametros (atributos
		Persona(string nom, string ape, string dir, int tel){
		nombres= nom;
		apellidos= ape;
		direccion= dir;
		telefono= tel;
		
	}
	
	//4). metdos (aciones que realiza el objeto)
	//void leer();
	//void crear();
	//void actualizar();
	//void borrar();	
	
};
