#include <iostream>
#include <stdlib.h>
#include <ctime>
 
 
using namespace std;
 
 
int main(){
	
	srand(time(0));
	
	int intento, numeroSecreto = rand()%100;
	
	cout << "Adivina un numero entre 1 y 100" << endl;

	do {
		cout << "Intenta con un numero: ";
		cin >>intento;
		
		if (intento>numeroSecreto){
			cout << "El numero es menor" << endl;
		}else if (intento<numeroSecreto){
			cout << "El numero es mayor" << endl;
		}else {
			cout << "¡Felicidades adivinaste el numero!" << endl;
		}
				
	} while (intento!=numeroSecreto);

	
	return 0;
}
