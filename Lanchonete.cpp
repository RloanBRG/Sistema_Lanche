#include <iostream>
#include <string>
#include <queue>

using namespace std;

//struct de pedidos
struct Pedido{
	int id;
	string descricao;
	double valor;
};

int main() {
	//criando fila(fifo: first in, first out)
	queue<Pedido> fila_lanche;
	
	
	//criando pedidos
	Pedido p1 = {1, "Sanduiche de frango", 23.99};
	Pedido p2 = {2, "Batata Frita - Media", 9.99};
	Pedido p3 = {3, "Combo Familia", 47.99};
	Pedido p4 = {4, "X-Burger acompanhado com refrigerante", 34.99};
	
	//guardando informações
	fila_lanche.push(p1);
	fila_lanche.push(p2);
	fila_lanche.push(p3);
	fila_lanche.push(p4);
	
	while(!fila_lanche.empty()){
		
	//obtendo informações do primeiro da fila
	Pedido First = fila_lanche.front();
	
	
	cout << "--- Sistema de Lanchonete ---\n\n";
	cout << "Proximo da lista: \n" << endl;
	cout << "ID: " << First.id << endl << "Descricao: " << First.descricao << endl << "Valor: R$" << First.valor << endl;
	
	cout << "\nO item '" << First.descricao << "' foi Entregue.\n" << endl;
	fila_lanche.pop();
	
	}
	cout << "Fila vazia, Ate mais tarde!";
}

