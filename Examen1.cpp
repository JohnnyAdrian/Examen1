#include <iostream>
using namespace std;

int main() {
	
	float t; //Variable tipo float para calcular el total
	string o; //Variable tipo texto para la selección en el if
	
	//Las letras son lo que se va a poner al pedir la orden
	cout<<"========== MENU =========="<<endl;
	cout<<"| (H) Hamburguesa - $100 |"<<endl;
	cout<<"| (P) Pizza - $200       |"<<endl;
	cout<<"| (R) Refresco - $40     |"<<endl;
	cout<<"=========================="<<endl;
	
	cout<<"Qué deseas ordenar?"<<endl;
	cin>>o;
	
	//Iniciamos un ciclo para que pida lo que quiera hasta que precione q
	while (o != "q"){
		if (o == "H" or o == "h"){ //La mayusca y minuscula son letras diferentes, es para que cuente igual
			t += 100; //A la variable total le sumamos los precios
		}
		if (o == "P" or o == "p"){
			t += 200;
		}
		if (o == "R" or o == "r"){
			t += 40;
		}
		cout<<"Deseas ordenar algo más?"<<endl; //Repetimos o cerramos el bucle
		cin>>o;
	}
	
	//A la sumatoria del total le sacamos el 15% y se lo sumamos
	t = t + (t* .15);
	cout<<"Tu total es de: "<< t <<endl;
	
	
	
	return 0;
}

