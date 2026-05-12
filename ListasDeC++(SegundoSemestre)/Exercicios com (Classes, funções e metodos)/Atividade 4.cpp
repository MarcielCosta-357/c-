#include <iostream>
#include <locale.h>//acentuação
#include <string>
#include <iomanip> // Necessário para formatação da saída (setprecision, fixed)

using namespace std;


// Definição da classe Produto
class Produto {
private: // Boa prática manter atributos como privados
    string nome;
    float preco;
    int quantidade;

public:
    // --- Construtores ---

    // 1. Construtor Padrão
    // Inicializa o produto com valores nulos ou genéricos.
    Produto() {
        nome = "Sem nome";
        preco = 0.0f;
        quantidade = 0;
    }

    // 2. Construtor Parametrizado
    // Inicializa o produto com os valores fornecidos.
    Produto(string n, float p, int qtd) {
        nome = n;
        preco = p;
        quantidade = qtd;
    }

    // --- Métodos ---

    // Método que calcula e retorna o valor total em estoque
    float valorTotal() {
        return preco * quantidade;
    }

    // Método que exibe todas as informações do produto
    void mostrarProduto() {
        cout << "===== Detalhes do Produto =====" << endl;
        cout << "Nome: " << nome << endl;
        
        // Configura a saída para mostrar valores monetários com 2 casas decimais
        cout << std::fixed << std::setprecision(2);
        
        cout << "Preco Unitario: R$ " << preco << endl;
        cout << "Quantidade em Estoque: " << quantidade << " unidades" << endl;
        cout << "Valor Total em Estoque: R$ " << valorTotal() << endl;
        cout << "=============================" << endl;
    }
};

// Função principal
int main() {
    // Configuração de local para acentuação correta no console
    setlocale(LC_ALL, "Portuguese_Brazil.1252");

    cout << "--- Criando Objetos de Produto ---" << endl;

    // --- Criação dos Objetos ---

    // 1. Criando um produto usando o CONSTRUTOR PADRÃO
    Produto produtoGenerico;

    // 2. Criando um produto usando o CONSTRUTOR PARAMETRIZADO
    Produto notebook("Notebook Gamer XYZ", 5499.90f, 5);

    
    // --- Exibição dos Dados ---
    
    cout << "\nExibindo dados do produto generico:" << endl;
    produtoGenerico.mostrarProduto();

    cout << "\nExibindo dados do notebook:" << endl;
    notebook.mostrarProduto();

    return 0;
}