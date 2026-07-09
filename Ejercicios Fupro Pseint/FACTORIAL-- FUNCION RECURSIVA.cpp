#include <iostream>
using namespace std;
int FACTORIAL(int x){
	if ((x==0) or (x==1)){
		return 1;
	} else { 
		return(x*FACTORIAL(x-1));
	}
}
int main() {
	int x;
	cin >> x;
	cout << "Factorial de " << x << " = " << FACTORIAL(x);
	return 0;
}

