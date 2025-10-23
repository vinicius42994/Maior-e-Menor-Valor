#include <iostream>
using namespace std;
int main(){
	int numero[3];
	cout << "Informe o primeiro numero" << endl;
	cin >> numero[0];
	cout << "Informe o segundo numero" << endl;
	cin >> numero[1];
	cout << "Informe o terceiro numero" << endl;
	cin >> numero[2];
	if (numero[0] == numero[1] && numero[1] == numero[2]) {
    cout << "Todos os numeros sao iguais!" << endl;
	}else if(numero[0]> numero[1] && numero[0]> numero[2]){
		cout << "O maior numero é " << numero[0] << endl;
	}else if(numero[1]>numero[0] && numero[1]>numero[2]){
		cout << "O maior numero é " << numero[1];
	}else if(numero[2]>numero[0] && numero[2]>numero[1]){
		cout << "O maior numero é " << numero[2];
	}if(numero[0]< numero[1] && numero[0]< numero[2]){
		cout << "O menor numero é " << numero[0] << endl;
	}else if(numero[1]<numero[0] && numero[1]<numero[2]){
		cout << "O menor numero é " << numero[1];
	}else if(numero[2]<numero[0] && numero[2]<numero[1]){
		cout << "O menor numero é " << numero[2];
	}
	
	
	
	return 0;
}