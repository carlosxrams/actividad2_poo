#include "Persona.cpp"
#include <iostream>
using namespace std;
class Docente : Persona {
	public : string codigo,nit,profesion;
	          float salario;
	          
	public :
		Docente (){
		}
		Docente (string cu,string nom,string ape,string dir,string fecnac,int tel,bool gen,string cod,string n,string prof,string sal) : Persona (c,nom,ape,dir,fecnac,tel,gen,cod,n,prof,sal){
			codigo = cod;
			nit = n;
			profesion = prof;
			salario = sal;
		}
		
		
		//metodos
		//set
		void setCodigo(string codigo){codigo = cod;}
		void setNit(string nit){nit = n;}
		void setProfesion(string profesion){profesion = prof;}
		void setCui(string cui){cui = c;}
		void setNombres(string nombres){nombres = nom;}
		void setApellidos(string apellidos){apellidos = ape;}
		void setDireccion(string direccion){direccion = dir;}
		void setFechanacimiento(string fecha_nacimiento){fecha_nacimiento = fecnac;}
		void setTelefono(int telefono){telefono = tel;}
		void setGenero(bool genero){genero = gen;}
		void setSalario(float salario){salario = sal;}
		//get
		string getCodigo(){return codigo;}
		string getNit(){return nit;}
		string getProfesion(){return profesion;}
		string getCui(){return cui;}
		string getNombres(){return nombres;}
		string getApellidos(){return apellidos;}
		string getDireccion(){return direccion;}
		string getFechanacimiento(){return fecha_nacimiento;}
		int getTelefono(){return telefono;}
		bool getGenero(){return genero;}
		float getSalario(){return salario;}
		
		//metodoss
		void mostrar (){
		    cout<<"_______________________"<<endl;
		    cout<<codigo<<","<<nit<<","<<profesion<<","<<cui<<","<<nombres<<","<<apellidos<<","<<direccion<<","<<fecha_nacimiento<<","<<telefono<<","<<genero<<","<<salario<<endl;
	}
};
		}
};
