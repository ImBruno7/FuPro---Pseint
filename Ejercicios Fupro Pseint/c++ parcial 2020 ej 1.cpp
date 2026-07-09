#include <iostream>
#include <matrix>
using namespace std;
int Contnegativ_Matriz(matrix<int>&x);
float Promedio_Mensual(matrix<int>&x,int n);
int main() {
	matrix <int> matriz(18,12);
	for (unsigned int i=0;i<matriz.size(0);i++){
		for(unsigned int j=0;i<matriz.size(1);i++){
			int Presupuesto;
			cin>> Presupuesto;
			matriz[i][j]=Presupuesto;
		}
	}
	int Barrio; int Mes; int Gastos;
	cin>> Barrio;
	while(Barrio!=-1){
		cin >> Mes >> Gastos;
		matriz[Barrio][Mes]-=Gastos;
		cin>> Barrio;
	}
	int Deficits=Contnegativ_Matriz(matriz);
	cout<< "Los centros que tuvieron al menos un mes con saldo negativos son: ";
	cout<< Deficits;
	float Promedio=Promedio_Mensual(matriz,5);
	cout<< "El saldo promedio de mayo es $" << Promedio;
	return 0;
}

int Contnegativ_Matriz(matrix<int>&x){
	int ContNegativ=0;
	for (unsigned int i=0;i<x.size(0);i++){
		bool Negativo=false;
		for(unsigned int j=0;i<x.size(1);i++){
			if(x[i][j]<0){
				Negativo=true;
				break;
			}
		}
		if (Negativo){
			ContNegativ++;
		}
	}
	return ContNegativ;
}
float Promedio_Mensual(matrix<int>&x,int n){
	float Promedio=0;
	for(unsigned int i=0;i<x.size(0);i++){
		Promedio+=x[i][n];
	}
	Promedio/=x.size(0);
	return Promedio;
}

///Escriba una programa C++ que permita ingresar los montos presupuestarios asignados 
///mensualmente a 18 Centros barriales durante los meses de 2019. Organice una tabla o matriz de 18 filas x 12 
///columnas con esos presupuestos. Luego ingrese los montos ejecutados (gastados) por cada Centro Barrial usando 
///ternas: Nro Centro Barrial (1..18), Nro mes (1..12), monto gastado. Puede haber varios gastos en el mismo mes para 
///	un Centro barrial. La carga de datos finaliza con Nro Centro Barrial igual a -1.
///a) El programa debe restar del presupuesto cada monto gastado, y si un gasto excede al presupuesto quedará el 
///valor negativo en la celda correspondiente.
///b) Escriba una función que reciba la matriz de presupuestos, y retorne cuántos centros tuvieron meses con saldo 
///negativo (déficits) e informe.
///c) Escriba una función que reciba la matriz de presupuestos y un Nro mes, y retorne el saldo promedio considerando 
///todos los centros para ese mes. Utilícela para obtener y mostrar el promedio del mes de mayo.
///d) Agregue una columna (decimotercera) a la tabla con los saldos que quedaron sin ejecutar en el año por todos los 
///Centros.	
