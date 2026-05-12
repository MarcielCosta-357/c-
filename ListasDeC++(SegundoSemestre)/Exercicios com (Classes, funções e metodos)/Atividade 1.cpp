#include <iostream>
#include <locale.h>//acentuação
#include <string>
#include <iomanip> // Para std::fixed e std::setprecision

using namespace std;

// Definição da classe Livro
class Livro {
private:
    // Atributos da classe
    string titulo;
    string autor;
    float preco;

public:
    // --- Construtores ---

    // 1. Construtor Padrão (sem parâmetros)
    // Inicializa os atributos com valores genéricos.
    Livro() {
        titulo = "Sem título";
        autor = "Desconhecido";
        preco = 0.0f; // O 'f' indica que é um float
    }

    // 2. Construtor Parametrizado
    // Recebe valores como parâmetros para inicializar os atributos.
    Livro(string t, string a, float p) {
        titulo = t;
        autor = a;
        preco = p;
    }

    // --- Métodos ---

    // Método para exibir os dados do livro
    void exibirDados() {
        cout << "------------------------" << endl;
        cout << "Título: " << titulo << endl;
        cout << "Autor: " << autor << endl;
        // std::fixed e std::setprecision(2) garantem a exibição com 2 casas decimais
        cout << "Preço: R$ " << std::fixed << std::setprecision(2) << preco << endl;
        cout << "------------------------" << endl;
    }
};

// Função principal onde o programa começa a execução
int main() {
    // --- Criação dos Objetos ---

    // 1. Criando um objeto 'livro1' usando o CONSTRUTOR PADRÃO.
    // Nenhuns argumentos são passados.
    cout << "Criando livro1 com o construtor padrao..." << endl;
    Livro livro1;

    // 2. Criando um objeto 'livro2' usando o CONSTRUTOR PARAMETRIZADO.
    // Os valores são passados como argumentos na criação.
    cout << "Criando livro2 com o construtor parametrizado..." << endl;
    Livro livro2("O Senhor dos Anéis", "J.R.R. Tolkien", 99.90f);

    // --- Exibição dos Dados ---

    // Exibindo os dados do primeiro livro
    cout << "\nExibindo dados do livro1:" << endl;
    livro1.exibirDados();

    // Exibindo os dados do segundo livro
    cout << "\nExibindo dados do livro2:" << endl;
    livro2.exibirDados();

    return 0;
}