#include <iostream>
#include <string>
#include <queue> //Contém a estrutura fila

using namespace std;

int main(){
	//Criação da fila
	queue<string> fila_cores;
	
	cout << " --- Sistema de fila (FIFO) --- \n" << endl;
	fila_cores.push("Vermelho"); 
	fila_cores.push("Laranja"); 	
	fila_cores.push("Amarelo");
	fila_cores.push("Verde"); 	
	fila_cores.push("Azul");
	fila_cores.push("Violeta"); 
	
	cout << "Primeiro item: " << fila_cores.front() << endl;
	cout << "Ultimo item: " << fila_cores.back() << endl;	
	cout << "Tamanho da fila: "<< fila_cores.size() << endl;

	cout << "\nRemovendo itens...\n" << endl;
	fila_cores.pop();
	fila_cores.pop();
	
	cout << "Novo primeiro item: " << fila_cores.front() << endl;
	cout << "Novo ultimo item: " << fila_cores.back() << endl;	
	cout << "Novo tamanho da fila: "<< fila_cores.size() << endl;
	
	return 0;
}
