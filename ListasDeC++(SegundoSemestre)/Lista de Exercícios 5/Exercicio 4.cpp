#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

    using namespace std;
    
class Livro {
public:
  
    string titulo;
    string autor;

    
    void exibir_info() {
        cout << "Livro: " << titulo << ", Autor: " << autor << endl;
    }
};

int main() {
   
    Livro livro1;
    livro1.titulo = "O Senhor dos Aneis";
    livro1.autor = "J.R.R. Tolkien";

    Livro livro2;
    livro2.titulo = "Dom Casmurro";
    livro2.autor = "Machado de Assis";

    Livro livro3;
    livro3.titulo = "A Revolucao dos Bichos";
    livro3.autor = "George Orwell";

    cout << "Catalogo de Livros" << endl;
    livro1.exibir_info();
    livro2.exibir_info();
    livro3.exibir_info();

    return 0;
}