#include <iostream>
using namespace std;
class Persona  {
      protected : string cui,nombres,apellidos,direccion,fecha_nacimiento;
                  int telefono;
                  bool genero;
                  
	  protected : 
	     Persona (){
		 }
		 Persona (string c,string nom,string ape,string dir,string fecnac,int tel,bool gen){
		 	 cui = c;
		 	 nombres = nom;
		 	 apellidos = ape;
		 	 direccion = dir;
		 	 fecha_nacimiento = fecnac;
		 	 telefono = tel;
		 	 genero = gen;
		 	
		 }
		 
	void mostrar ();
};
