#include <iostream>
#include <cmath>
using namespace std;

int main(int argc, char *argv[]) {
	float A, B, C;
	cout << "Ingrese a, b y c" << endl; cin >> A >> B >> C;
	float Discri;
	Discri = (pow(B,2))-4*A*C; 
	if (Discri<0)
	{cout << "No tiene raíces reales";
		return 1;
	    }
	float X1=(-B+(sqrt(Discri)))/(A*2);
	float X2=(-B-(sqrt(Discri)))/(A*2);
	cout << "La raíz uno es: " << X1 << endl;
	cout << "La raíz dos es: " << X2;
	return 0;
}

