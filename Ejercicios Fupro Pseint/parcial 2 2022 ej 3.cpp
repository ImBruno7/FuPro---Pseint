#include <iostream>
#include <vector>
using namespace std;
void Repetido(vector <int> &v,int x){
	bool YaEsta=false;
	for(unsigned int i=0;i<v.size();i++){
		if(x==v[i]){
			YaEsta=true;
			break;
		}
	}
	if(YaEsta==false){
		v.resize(v.size()+1,x);
	}
}
int main() {
	vector <int> v(0);
	int valor, cont=0;
	cout << "ingrese un valor(para finalizar ingrese 0" << endl;
	cin >> valor;
	while(valor!=0){
		Repetido(v,valor);
		cont++;
		cin >> valor;
	}
	cout << endl << "Vector:";
	for(unsigned int i=0;i<v.size();i++){
		cout << v[i] << "   ";
	}
	cout << endl << "El vector tiene un tamaño de " << (v.size());
	cout << endl << "El total de datos leidos es de " << cont;
	return 0;
}

