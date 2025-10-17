#include <iostream>
#include "FilaDinamica.h"

using namespace std;

int main(){
    
	FilaDinamica fila1;
    int opcao;
    TipoItem item;
    cout << "Programa gerador de filas:\n";

    do{
        cout << "Digite 0 para parar o programa!\n";
        cout << "Digite 1 para inserir um elemento!\n";
        cout << "Digite 2 para remover um elemento!\n";
        cout << "Digite 3 para imprimir a fila!\n";
        cin >> opcao;
        
        switch (opcao){
        	case 1:
        	cout<<"Digite o valor que voce deseja inserir"<<endl;
			cin>> item;
			fila1.inserir(item);
			break;
			case 2:
			fila1.remover();
			break;
			case 3:
			fila1.imprimir();
        	break;
		}
        
       
			
    } while (opcao != 0);

    return 0;
}
