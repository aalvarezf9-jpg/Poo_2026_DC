#include <iostream>
#include "Persona.cpp"
using namespace std;
class Estudiante : Persona{
	private:
		string carnet;
	public:
		Estudiante(){
			
		}
		Estudiante (string c,string nom,string ape,string dir,string fn, int tel, bool g, string cn) : Persona(c,nom,ape,dir,fn,tel,g){
			carnet = cn;
		}
	//set
	void setCarnet(string cn){carnet = cn;}
	void setCui(string c){cui = c;}
	void setNombres(string nom){nombres = nom;}
	void setApellidos(string ape){apellidos = ape;}
	void setDireccion(string dir){direccion = dir;}
	void setFecha_Nacimiento(string fn){fecha_nacimiento = fn;}
	void setTelefono(int tel){telefono = tel;}
	void setGenero(bool g){genero = g;}
	//get
	string getCarnet(){return carnet;}
	string getCui(){return cui;}
	string getNombres(){return nombres;}
	string getApellidos(){return apellidos;}
	string getDireccion(){return direccion;}
	string getFecha_Nacimiento(string fn){return fecha_nacimiento;}
	int getTelefono(){return telefono;}
	bool getGenero(){return genero;}
	
	void leer(){
		cout<<"_____________"<<endl;
        cout<<cui<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<fecha_nacimiento<<","<<telefono<<","<<genero<<","<<carnet<<endl;
	}
};
