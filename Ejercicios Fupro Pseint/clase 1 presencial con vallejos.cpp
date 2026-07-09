#include <iostream>
#include <vector>
using namespace std;
bool ExisteNum(vector<int>,int num)
	
int main(int argc, char *argv[]) {
	vector<int>v(10);
	for (int i=0; i<v.size();i++){
		v(i)=100+rand()700;
		cout << v(i) << "   ";
	}
	int NumeroABuscar;
	cout << endl << "ingrese el número a buscar y agregar" << endl;
	cin >> Numero;
	int Aux=0
	while (Numero!=0) {
		bool encontrar=ExisteNum(v,Numero);
		if(encontrar){
			cout << "El numero ya se encuentra en la lista" << endl;
		}else {
			//agregar numero a la lista
			v(Aux)=Numero;
			Aux++;
		}
	}
	for(i=0;i<v.size;i++){
		cout << v(i)<< "   ";
	}
	
	return 0;
}

bool ExisteNum(vector<int>;int num){
	for (int i=0; i<v.size();i++){
		if (v(i)==num){
			return true;
		}
}
	return false;}
	
