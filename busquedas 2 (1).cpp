#include <iostream>
#include <conio.h>
using namespace std;

int main(){
	
	int  numeros[]={1,2,3,4,5,6,7,8,9,89,78,999,8776};
	int inf,sup,mitad,dato;
	char band = 'F';
	
	dato=89;
	inf = 0;
	sup = 12;
	
	while(inf<=sup){
		mitad = (inf + sup)/2;

		if(numeros[mitad]== dato){
			band = 'V';
			break;
		}
		if(numeros[mitad]>dato){
			sup=mitad;
			mitad=(inf+sup)/2;
		}
		if(numeros[mitad]<dato){
			inf = mitad;
			mitad = (inf+sup)/2;
		}
	}
	
	if(band == 'V'){
		cout<<"El numero fue encontrado en la posicion: "<<mitad<<endl;
	}
	else{
		cout<<"El numero no se encuentra en el arreglo.";
	}
	
	getch();
	return 0;
}
