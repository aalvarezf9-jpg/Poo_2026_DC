#include <iostream>
using namespace std;
class Persona{
	protected:
		string cui, nombres, apellidos, direccion, fecha_nacimiento;
		int telefono;
		bool genero;	
	protected:
		Persona(){
			
		}
		Persona(string c,string nom,string ape,string dir,string fn, int tel, bool g){
			cui = c;
			nombres = nom;
			apellidos = ape;
			direccion = dir;
			fecha_nacimiento = fn;
			telefono = tel;
			genero = g;
		}
	
	void crear();
	void leer();
	void actualizar();
	void borrar();
};
