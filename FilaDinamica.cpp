#include <iostream>
#include "FilaDinamica.h"
#include <cstddef>
#include <new>

using namespace std;

	FilaDinamica::FilaDinamica(){
		
		primeiro = NULL;
		ultimo = NULL;
		
	}
	
	FilaDinamica::~FilaDinamica(){
		
		No* temporario;
		while(primeiro != NULL){
			temporario = primeiro;
			primeiro = primeiro->proximo;
			delete temporario;
		}
			
	}
	
	bool FilaDinamica::estacheio(){
		
		No* temporario;
		try{
			temporario = new No;
			delete temporario;
			return false;
		}catch(bad_alloc exeption){
			return true;			
		}
		
	}
	
	bool FilaDinamica::estavazio(){
	
	return(primeiro == NULL);
	
	}
	
	void FilaDinamica::inserir(TipoItem item){
		
		if(estacheio()){
		
			cout << "Não foi possivel inserir, a memoria esta cheia." << endl;
			
		}else{
		
			No* NovoNo = new No;
			NovoNo->valor = item;
			NovoNo->proximo = NULL;
			if(primeiro == NULL){
				primeiro = NovoNo;
			} else{
				ultimo->proximo = NovoNo;
			}
			ultimo = NovoNo;
		}	
	}
	void FilaDinamica::remover(){
		if(estavazio()){
			cout<<"A pilha esta vazia, nao foi possivel remover."<<endl;
			
		}else {
			No* temporario = primeiro;
			primeiro = primeiro->proximo;
			if(primeiro == NULL){
				ultimo = NULL;
			}
			cout<<"Valor removido:"<< temporario->valor << endl;
			delete temporario;
		}
	
	}
	void FilaDinamica::imprimir(){
		No* temporario = primeiro;
		cout << "Fila= [";
		while(temporario != NULL){
			cout<<temporario->valor << " ";
			temporario = temporario->proximo;
		}
		cout<<"]"<<endl;
	}
