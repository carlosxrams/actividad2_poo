#include "Persona.cpp"
#include <iostream>
using namespace std;
class Estudiante : Persona {
	  public : string carnet;
	  
	  public : 
	      Estudiante (){
		  }
		  Estudiante (string cui,string nombres,string apellidos,string direccion,string fecha_nacimiento,int telefono,bool genero,string carnet) : Persona (c,nom,ape,dir,fecnac,tel,gen,carn){
		  	carnet = carn;
		  }
           //metodos		  
          //set
        void setCarnet(string carnet){carnet = carn;}
        void setCui(string cui){cui = c;}
		void setNombres(string nombres){nombres = nom;}
	    void setApellidos(string apellidos){apellidos = ape;}
	    void setDireccion(string direccion){direccion = dir;}
	    void setFechanacimiento(string fecha_nacimiento){fecha_nacimiento = fecnac;}
	    void setTelefono(int telefono){telefono = tel;}
	    void setGenero(bool genero){genero = gen;}
	    
	    //get
	    string getCarnet(){return carnet;}
	    string getCui(){return cui;}
	    string getNombres(){return nombres;}
	    string getApellidos(){return apellidos;}
	    string getDireccion(){return direccion;}
	    string getFechanacimiento(){return fecha_nacimiento;}
	    int getTelefono(){return telefono;}
	    bool getGenero(){return genero;}
	
	
};
