#include <iostream>
#include <vector>
#include <iomanip>
using namespace std;
void Insertar_Ordenar_Vector(vector<int>&v,int puntaje){
	for(unsigned int i=0;i<v.size();i++){
		if (puntaje>v[i]){
			if(i!=(v.size()-1)){
				for(unsigned j=v.size();j>i;j--){
					v[j]=v[j-1];
				}
			}
			v[i]=puntaje;
			break;
		}
	}
}
tuple <float,int> Promedio_competidores(vector<int>&x){
	float suma=0;
	for(unsigned int i=0;i<x.size()-1;i++){
		suma+=x[i];
	}
	float promedio=(suma/(x.size()-1));
	int cont=0;
	for(unsigned int i=0;i<x.size()-1;i++){
		if(x[i]<(promedio/100*80)){
			cont++;
		}
	}
	return make_tuple(promedio,cont);
}
int main() {
	cout << "inserte el puntaje" << endl ;
	int puntaje;
	cin >> puntaje;
	vector <int> v(1,0);
	while(puntaje!=-1){
		Insertar_Ordenar_Vector(v,puntaje);
		v.resize(v.size()+1);
		cin >> puntaje;
	}
	for(unsigned int i=0;i<v.size()-1;i++){
		cout << v[i] << "   ";
	}
	float promedio;
	int malos;
	tie(promedio,malos)=Promedio_competidores(v);
	cout<< endl << "El promedio de puntaje es " << promedio << endl;
	cout << "Los competidores que no alcanzan el 80% de ese promedio son " << malos;
	return 0;
}

///Escriba un programa C++ que lea los puntajes de una competencia, y los almacene en un 
///arreglo. No se sabe la cantidad, los datos finaliza con el puntaje -1. Implemente la carga de datos de la siguiente 
///manera:
///a) Los puntajes deben quedar ordenados de mayor a menor. Escriba una función que reciba un arreglo ordenado y 
///un puntaje nuevo, y lo inserte en la posición adecuada para que se respete el orden. Utilice esa función en la carga 
///de datos para ordenar cada dato que lee.
///b) Una función debe obtener el puntaje promedio y cuántos competidores no llegan al 80% de ese promedio. 
///Informe ambos resultados desde el programa cliente
