#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
	int N; 
	cout<< "ingrese el numeros de competidores" << endl;
	cin>>N;
	string nombre;
	vector <string> VN(N);
	vector <int> MinTot(N,0);
	vector <int> SegTot(N,0);
	int minutos; int segundos;
	for(int i=0; i<N; i++){
		cin.ignore();
		cout << "ingrese el nombre y apellido" << endl;
		getline(cin,nombre);
		VN[i]=nombre;
		for(int j=0;j<3;j++){
			cout << "Ingrese los minutos y segundos de la etapa " << (j+1)<<endl;
			cin>> minutos >> segundos;
			MinTot[i]=MinTot[i]+minutos;
			SegTot[i]=SegTot[i]+segundos;
		}
	}
	for(int i=0;i<N;i++){
		while(SegTot[i]>59){
			SegTot[i]=SegTot[i]-60;
			MinTot[i]=MinTot[i]+1;
		}
	}
	string Best;
	int BestMinuto=1000; int BestSegundo=60;
	for(int i=0;i<N;i++){
		if(MinTot[i]<BestMinuto){
			Best=VN[i];
			BestMinuto=MinTot[i];
			BestSegundo=SegTot[i];
		}else{
			if(MinTot[i]==BestMinuto){
				if(SegTot[i]<BestSegundo){
					Best=VN[i];
					BestMinuto=MinTot[i];
					BestSegundo=SegTot[i];
				}
			}
		}
		
	}
	cout<< "El ganador es: " << Best << " con un tiempo de: ";
	cout<< BestMinuto << "m " <<BestSegundo << "s";
	return 0;
}

//En una carrera de ciclismo por etapas, el ganador es el competidor que acumula menor
//cantidad de tiempo sumando sus tiempos de todas las etapas. Escriba un programa que permita ingresar la
//cantidad de competidores de una carrera de tres etapas y a continuación, por cada competidor, ingresar primero
//nombre y apellido, y luego los tres tiempos (uno por cada etapa). Cada tiempo se ingresa mediante dos enteros,
//que corresponden a minutos y segundos. El programa debe mostrar el nombre del ganador y su tiempo total en
//minutos y segundos. Advertencia: 40m 40s + 50m 50s no es 90m 90s, sino 91m 30s.
