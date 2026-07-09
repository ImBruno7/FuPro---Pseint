#include <iostream>
#include <string>
#include <vector>
using namespace std;
bool Validar_Contrasenia(string x);
int main() {
	//carga de datos
	int Cont=1;
	vector <string> Name(Cont);
	vector <string> Password(Cont);
	cout<<"Ingrese el usuario y luego la contraseña" << endl;
	string Usuario;
	string Contrasenia;
	cin>> Usuario;
	while(Usuario!="ZZZ"){
		cin>> Contrasenia;
		bool ContraBuena=Validar_Contrasenia(Contrasenia);
		if (ContraBuena){
			cout<<"Error, coloque una constraseña diferente"<<endl;
			continue;
		}
		//esto es fuera del if ya, está dentro del while se ve?
		Name[Cont-1]=Usuario;
		Password[Cont-1]=Contrasenia;
		++Cont;
		Name.resize(Cont);
		Password.resize(Cont);
		cin>> Usuario;
	}
	//ingreso
	cout << "Por favor identifiquese" << endl;
	bool Existente;
	int aux;
	for (int j=0;j<5;j++){
		cin>> Usuario >> Contrasenia;
		for(int i=0;i<Cont;i++){
			if((Usuario==Name[i])&(Contrasenia==Password[i])){
				Existente=true;
				aux=i;
				break;
			}else {
				Existente=false;
			}
		}
		if (Existente){
			break;
		}
		if (j<4){
			cout<<"la contraseña o el usuario no coinciden"<<endl;
		}
	}
	if (Existente){
		cout<<"Bienvenido al sistema" << Name[aux];
	}else{
		cout<<"Fuera bicho";
	}
	return 0;
}

bool Validar_Contrasenia(string x){
	if ((x!="1234")and(x!="pass")and(x!="asdf")and(x!=" ")){
		return false;
	}else{
		return true;
	}
}
