#include <iostream>
#include <matrix>
#include <string>
#include <vector>
using namespace std;
struct Sucursal {
	string nombre, localidad;
};
struct mejor{
	string mejnombre, mejlocalidad;
	int mejmonto;
}
mejor Retornar (matrix<int> &m, vector<Sucursal> &v);
int main() {
	vector<Sucursal> v(14);
	matrix <int> m(14,30,0);
	int CodSuc;
	for(int i=0;i<14;i++){
		cin >> CodSuc;
		cin.ignore();
		getline(cin,v[CodSuc].nombre);
		getline(cin,v[CodSuc].localidad);
	}
	int monto, dia;
	cin >> CodSuc;
	while(CodSuc!=0){
		cin >> monto >> dia;
		m[CodSuc][dia]+=monto;
		cin >> CodSuc;
	}
	
	return 0;
}

mejor Retornar (matrix<int> &m, vector<Sucursal> &v){
	int mayor=0, aux;
	for(unsigned int i=0;i<m.size(0);i++){
		int total=0;
		for(unsigned int j=0;j<m.size(1);j++){
			total+=m[i][j];
		}
		if(total>mayor){
			mayor=total;
			aux=i;
		}
	}

	mejor a=v[aux].nombre,v[aux]localidad,mayor;
	return a;
}
