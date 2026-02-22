#include <iostream>
#include "Persona.cpp"
using namespace std;
class Docente : Persona{
	private:
		string codigo, nit, profesion;
		float salario;
	public:
		Docente (){
			
		}
		Docente (string c,string nom,string ape,string dir,string fn, int tel, bool g,string cod,string n,string prof,float s) : Persona(c,nom,ape,dir,fn,tel,g){
			codigo = cod;
			nit = n;
			profesion = prof;
			salario = s;
		}
	//set
	void setCodigo(string c){codigo = c;}
	void setNit(string n){nit = n;}
	void setProfesion(string prof){profesion = prof;}
	void setSalario(float s){salario = s;}
	void setCui(string c){cui = c;}
	void setNombres(string nom){nombres = nom;}
	void setApellidos(string ape){apellidos = ape;}
	void setDireccion(string dir){direccion = dir;}
	void setFecha_Nacimiento(string fn){fecha_nacimiento = fn;}
	void setTelefono(int tel){telefono = tel;}
	void setGenero(bool g){genero = g;}
	//get
	string getCodigo(){return codigo;}
	string getNit(){return nit;}
	string getProfesion(){return profesion;}
	float getSalario(){return salario;}
	string getCui(){return cui;}
	string getNombres(){return nombres;}
	string getApellidos(){return apellidos;}
	string getDireccion(){return direccion;}
	string getFecha_Nacimiento(string fn){return fecha_nacimiento;}
	int getTelefono(){return telefono;}
	bool getGenero(){return genero;}
	
	void leer(){
		cout<<"_____________"<<endl;
        cout<<cui<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<fecha_nacimiento<<","<<telefono<<","<<genero<<","<<codigo<<","<<nit<<","<<profesion<<","<<salario<<endl;
	}
}; 
