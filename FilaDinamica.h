
typedef int TipoItem;

struct No{
	TipoItem valor;
	No* proximo;
};

class FilaDinamica{
	private:
		No* primeiro;
		No* ultimo;
	public:
		FilaDinamica();
		~FilaDinamica();
		bool estacheio();
		bool estavazio();
		void inserir(TipoItem Item);
		void remover();
		void imprimir();
};

