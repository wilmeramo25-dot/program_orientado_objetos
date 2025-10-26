#include "Persona.cpp"
#include <iostream>
using namespace std;

class Cliente: Persona{//1
	//2. atributo de la clase (característias del objeto)
	
	
	private : string nit;
	public:
	
	//constructores
	Cliente(){
	}// constructor vacío (recibe nungu parametro)
	//3. constructor con todos los parametros (atributos
	Cliente(string nom, string ape, string dir, int tel, string n): Persona(nom,ape,dir,tel){
		/*nombre= nom;
		apellidos= ape;
		direccion= dir;
		telefono= tel;*/
		nit= n;
	}
	//4). metdos (aciones que realiza el objeto)
	//set modifcar
	void setNit(string n){nit=n;}
		void setNombres(string nom){nombres=nom;}
			void setApellidos(string ape){apellidos=ape;}
				void setDireccion(string dir){direccion=dir;}
					void setTelefono(int tel){telefono=tel;}
				
	// get mostrar
		string getNit(){return nit;}
		string getNombres(){return nombres;}
		string getApellidos(){return apellidos;}
		string getdireccion(){return direccion;}
		int getTelefono(){return telefono;}

	
	
	void mostrar(){
		cout<<"___________________"<<endl;
		cout<<" Nit: "<<nit<<endl;
		cout<<" Nombres: "<<nombres<<endl;
		cout<<" Apellidos: "<<apellidos<<endl;
		cout<<" Direccion: "<<direccion<<endl;
		cout<<" Telefono: "<<telefono<<endl;
	}
	//void crear();
	//void actualizar();
	//void borrar();
	};
	
