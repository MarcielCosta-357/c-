#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

    using namespace std;
    
class Livro {
public:
  
    string titulo;
    string autor;
    int paginas;

    void exibir_info() {
        cout << "\nInformacoes do Livro" << endl;
        cout << "Titulo: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        cout << "Paginas: " << paginas << endl;
    }
};

int main() {

    Livro meu_livro;

    
    cout << "Digite o titulo do livro: ";
    cin >> meu_livro.titulo;

    cout << "Digite o autor do livro: ";
    cin >> meu_livro.autor);

    cout << "Digite o numero de paginas: ";
    cin >> meu_livro.paginas;

    meu_livro.exibir_info();

    return 0;
}