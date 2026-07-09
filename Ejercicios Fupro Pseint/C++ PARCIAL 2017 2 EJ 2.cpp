#include <iostream>
#include <matrix>
using namespace std;
float Calcular_Promedio(matrix <int> &x,int columna);

int main() {
	matrix <int> Matriz(10,3,-1);
	int Equipo; int Sistema; int Estrellas;
	cout<<"ingrese el equipo, el sistema y las estrellas correspondientes"<<endl;
	cin >> Equipo;
	while (Equipo!=0){
		cin >> Sistema >> Estrellas;
		Matriz[Equipo][Sistema]=Estrellas; 
		cin >> Equipo;
	}
	for(int i=0;i<10;i++){
		if ((Matriz[i][1]!=-1)and(Matriz[i][2]!=-1)and(Matriz[i][3]!=-1)){
			cout << "El equipo " << i << " calificó el sistema 1 con ";
			cout <<Matriz[i][1] <<" estrellas" <<endl <<" el 2 con " << Matriz[i][2];
			cout << endl << " y el 3 con " << Matriz[i][3];
		}
	}
	float Promedio1=Calcular_Promedio(Matriz,1);
	float Promedio2=Calcular_Promedio(Matriz,2);
	float Promedio3=Calcular_Promedio(Matriz,3);
	if((Promedio1>Promedio2)and(Promedio1>Promedio3)){
		cout << "El mayor promedio es el del sistema 1 y es de " << Promedio1 << "estrellas";
	}else {
		if ((Promedio2>Promedio1)and(Promedio1>Promedio3)){
			cout << "El mayor promedio es el del sistema 2 y es de " << Promedio2 << "estrellas";
		}else{
			cout << "El mayor promedio es el del sistema 3 y es de " << Promedio3 << "estrellas";
		}
		
	}
	return 0;
}

float Calcular_Promedio(matrix <int> &x,int columna){
	float Promedio=0;
	float divisor=0;
	for(unsigned int i=0;i<x.size(0);i++){
		if(x[i][columna]!=-1){
			Promedio=Promedio+x[i][columna];
			divisor++;
		}
	}
	Promedio=Promedio/divisor;
	return Promedio;
}
//La Fórmula 1 está buscando mejorar la seguridad agregando nuevos elementos para proteger
//las cabezas de los pilotos. Se probaron tres sistemas: el "shield" (una especie de "parabrisas" blindado), el "halo"
//(un armazón de carbono) y el "ghost" (sin piloto en el auto, manejado con control remoto). Ciertos equipos han
//probado algunos de estos elementos y han calificado los resultados en una escala de 1 a 5 estrellas. Se requiere
//un programa C++ para analizar estos datos y ayudar a decidir cuál es la mejor opción. a) Se ingresan ternas de
//datos compuestas por un código de equipo (de 1 a 10), un código de sistema (1-shield, 2-halo, 3-ghost), y la
//calificación (1 a 5 estrellas). Los datos finalizan con código de equipo 0. Organice estos datos en una matriz de
//10x3 (10 equipos, 3 sistemas), donde cada posición debe guardar la cantidad de estrellas asignadas por ese
//equipo a ese sistema, o -1 si ese equipo no probó ese sistema. b) muestre solo los equipos que calificaron los tres
//sistemas, con sus respectivas calificaciones. c) Informe el nombre del sistema que obtuvo un mayor promedio de
//estrellas (el promedio se calcula considerando todos los equipos que probaron el sistema, sin considerar los -1).
//Defina y utilice para ello una función calcular_promedio que calcule el promedio de un sistema.	
