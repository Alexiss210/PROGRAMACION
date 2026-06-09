/* 4.	Mostrar la diagonal secundaria de una matriz
Desarrolle un programa que permita ingresar una matriz cuadrada de 4x4 y muestre únicamente los elementos que pertenecen a la diagonal secundaria. */
#include <iostream>
using namespace std;

int main(){
	// Declaramos la matriz.
	int matriz[3][3] = {
		{11,12,13},
		{14,15,16},
		{17,18,19}
	};
	for(int i=0;i<3;i++){
		for(int j=0;j<3;j++){
			cout << matriz[i][j] << "\t";
		}
		cout << endl;
	}
	cout << "\nDiagonal secundaria: "<< endl;
	
	for(int i=0;i<3;i++){
		cout << matriz[i][2-i] << " ";
	}
	return 0;
}
