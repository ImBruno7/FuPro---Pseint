#include <iostream>
#include <vector>
using namespace std;

/// a partir de esta declaración, el struct pasa a ser un tipo de dato
struct persona{
	string nombre;  /// cada componente, son campos de datos
	int dni,edad;
	vector<int>notas;
};
/// cargar una lista de personas, hasta que el dni sea 0
/// Cada persona, ha rendido materias, una cantidad distinta cada uno 
/// Las notas se leen hasta que ingrese un 0

/// Codifique una función, que busque una persona por su dni y retorne su
/// posición, si no la encuentra, que retorne -1.
/// Use esta función para evitar que carguen dni repetidos
int funcionbuscar(vector<persona>lista, int d){
	for (int i=0;i<lista.size();i++){
		if (lista[i].dni==d){
			return i;
		}
	}
	return -1;
}
	int leerdni(vector<persona>lista){
		bool repetido=true;
		int dni;
		while (repetido==true){
			cout<<"Ingrese dni ";cin>>dni;
			int pos = funcionbuscar(lista,dni);
			if (pos != -1){
				cout<<"El dni ya existe. Reingréselo"<<endl;}
			else{
				repetido=false;
			}
		}
		return dni;
	}
		int main() {
			int dni;
			int codmat,nota;
			
			vector<persona>lista;
			
			dni=leerdni(lista);
			while (dni !=0){
				persona p; /// declaro una variable de tipo persona 
				p.notas.resize(39);  /// le doy tamaño al vector de notas
				p.dni=dni;
				cout<<"Ingrese nombre ";cin>>p.nombre;
				cout<<"Ingrese edad ";cin>>p.edad;
				
				cout<<"Ingrese cod materia (0 termina) ";cin>>codmat;
				while (codmat != 0){
					cout<<"Ingrese nota ";cin>>nota;
					p.notas[codmat-1] = nota;
					cout<<"Ingrese cod materia (0 termina) ";cin>>codmat;
				}
				/// ya cargue mi struct, ahora lo agrego a la lista 
				lista.push_back(p);
				///cout<<"Ingrese dni ";cin>>dni;
				dni=leerdni(lista);
			}
			cout<<endl<<endl;
			for (int i = 0;i<lista.size();i++){
				cout<<"NOMBRE : "<<lista[i].nombre<<"      EDAD "<<lista[i].edad<<endl;
				for (int j=0;j<lista[i].notas.size();j++){
					if (lista[i].notas[j] != 0){
						cout<<"Materia "<<j+1<<"    Nota "<<lista[i].notas[j]<<endl;
					}
				}
			}
			return 0;
