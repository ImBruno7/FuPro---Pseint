#include <iostream>
#include <vector>
using namespace std;
struct Alumno{
string apellido, nombre;
int dni;
char sexo;
int edad, NotaParcial1, NotaParcial2;
bool recupero=false;
};
float Alumnos_Aprobados(vector<Alumno> &x);
int Alumnos_Que_Recuperaron(vector<Alumno> &x);
void MostrarMejorPromedio(vector<Alumno> &x);
int main() {
	int N;
	cout<< "ingrese la cantidad de alumnos universitarios" << endl;
	cin>> N;
	vector<Alumno> V(N);
	for (int i=0;i<N;i++){
		cin>> V[i].apellido >> V[i].nombre >> V[i].dni >> V[i].sexo >> V[i].edad;
		cout << "ingrese la nota del parcial 1 y 2 (si no asistió ingrese -1)" << endl;
		cin>>  V[i].NotaParcial1 >>  V[i].NotaParcial2;
		int NotaRecuperatorio;
		if( V[i].NotaParcial1<6){
			cout << "ingrese la nota del recuperatorio 1(si no asistió ingrese -1)" << endl;
			cin>> NotaRecuperatorio;
			if(NotaRecuperatorio>-1){
				V[i].recupero=true;
				V[i].NotaParcial1=NotaRecuperatorio;
			}
		}
		if( V[i].NotaParcial2<6){
			cout << "ingrese la nota del recuperatorio 2(si no asistió ingrese -1)" << endl;
			cin>> NotaRecuperatorio;
			if(NotaRecuperatorio>-1){
				V[i].recupero=true;
				V[i].NotaParcial2=NotaRecuperatorio;
			}
		}
	}
	float PorcentajeAprobados=Alumnos_Aprobados(V);
	cout<< "El porcentaje de aprobados es: " <<PorcentajeAprobados <<"%";
	int recuperatorios=Alumnos_Que_Recuperaron(V);
	cout<< "La cantidad de alumnos que recuperaron un parcial es de " <<recuperatorios;
	return 0;
}
float Alumnos_Aprobados(vector<Alumno> &x){
	float cont=0;
	float porcentaje;
	for (unsigned int i=0;i<x.size();i++){
		if((x[i].NotaParcial1>=6)and(x[i].NotaParcial2>=6)){
			cont++;
		}
	}
	porcentaje=cont*100/x.size();
	return porcentaje;
}
int Alumnos_Que_Recuperaron(vector<Alumno> &x){
	int cont=0;
	for (unsigned int i=0;i<x.size();i++){
		if((x[i].recupero)){
			cont++;
		}
	}
	return cont;
}
void MostrarMejorPromedio(vector<Alumno> &x){
	float MejorProm=0;
	float Prom;
	int aux;
	for (unsigned int i=0;i<x.size();i++){
		Prom=(x[i].NotaParcial1+x[i].NotaParcial2/2);
		if(Prom>MejorProm){
			MejorProm=Prom;
			aux=i;
		}
	}
	cout<< "El mejor promedio es el de ";
	cout << x[aux].apellido << " " << x[aux].nombre;
	cout<< " DNI: " << x[aux].dni << " sexo" << x[aux].sexo;
	cout<< " y su promedio de nota es: " << MejorProm;
}
///Escriba un programa C++ que lea los datos de N alumnos universitarios que participan en la 
///materia "Fundamentos de programación" y los organice empleando un struct para cada uno: struct alumno { string 
///apellido, nombres, int DNI; char sexo; int edad; int nota_parcial1; int nota_parcial2; bool recupero; }, las dos 
///primeras cadenas almacenan el apellido y nombre del alumno, la variable DNI registra el número de documento de 
///la persona, sexo será 'M' o 'F', la edad en años, la nota en ambos parciales y una bandera que indica si recupero o no 
///(bool). Si el alumno no rindió ese parcial se lee -1 en la nota correspondiente. El valor N es dato inicial del programa. 
///Los datos se cargan de la siguiente manera:
///- Se leen primero nombre y apellido, DNI, sexo y edad.
///- Luego se lee la nota del parcial 1 (-1 en caso que no asistió), y si la nota es reprobada (o no asistió), solicitar leer la 
///nota del recuperatorio 1, que deberá SOBREESCRIBIR la nota del parcial para ese alumno (en el struct). Si no asistió 
///al recuperatorio se debe leer -1 y no reemplaza la nota anterior del parcial. El campo "recupero” del struct debe 
///completarse con verdadero si el alumno recuperó un parcial.
///- DE LA MISMA MANERA se solicita la nota para el parcial 2.
///a) Escriba dos funciones, una que reciba la lista de alumnos y determine el % de alumnos del grupo que aprobaron, y 
///otra el número de alumnos que recuperaron algún parcial. Utilice las funciones desde el main.
///b) Escriba una función para determinar qué alumno obtuvo la mayor calificación promedio (de nota_parcial1 y 
///nota_parcial2), y utilícela para mostrar sus datos: apellido, nombre, DNI y sexo, y nota promedio
