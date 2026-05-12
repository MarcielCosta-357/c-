#include <iostream>
#include <locale.h>//acentuação
#include <string>

using namespace std;

// Definição da classe Curso
class Curso {
public: // Atributos públicos conforme solicitado
    string nome;
    int cargaHoraria;

    // --- Construtores ---

    // 1. Construtor Padrão
    // Define valores padrão para ambos os atributos.
    Curso() {
        nome = "Indefinido";
        cargaHoraria = 40; // Valor padrão de carga horária
    }

    // 2. Construtor de um parâmetro (para o nome)
    // Recebe o nome, mas mantém a carga horária padrão.
    Curso(string n) {
        nome = n;
        cargaHoraria = 40; // Valor padrão de carga horária
    }

    // 3. Construtor de dois parâmetros
    // Permite total personalização do objeto na criação.
    Curso(string n, int ch) {
        nome = n;
        cargaHoraria = ch;
    }

    // --- Método para Exibição ---
    // (Opcional, mas boa prática para organizar a exibição)
    void exibirDados() {
        cout << nome << " - Carga Horaria: " << cargaHoraria << "h" << endl;
    }
};

// Função principal
int main() {
    // Definindo o locale para PT-BR para garantir a correta acentuação no console (Windows)
    // Para Linux/macOS, a configuração do terminal geralmente já é UTF-8
    #ifdef _WIN32
        setlocale(LC_ALL, "Portuguese_Brazil");
    #else
        setlocale(LC_ALL, "pt_BR.UTF-8");
    #endif

    cout << "--- Criando e exibindo os cursos ---" << endl << endl;

    // --- Criação dos Objetos ---

    // 1. Criando c1: chama o CONSTRUTOR PADRÃO
    Curso c1;

    // 2. Criando c2: chama o CONSTRUTOR DE UM PARÂMETRO
    // A carga horária será definida como o valor padrão (40).
    Curso c2("Ciencia de Dados");

    // 3. Criando c3: chama o CONSTRUTOR DE DOIS PARÂMETROS
    Curso c3("Engenharia de Software", 160);


    // --- Exibição dos Dados ---

    // Exibindo os dados do curso 1
    cout << "Curso 1 (padrao): ";
    c1.exibirDados();

    // Exibindo os dados do curso 2
    cout << "Curso 2 (so com nome): ";
    c2.exibirDados();

    // Exibindo os dados do curso 3
    cout << "Curso 3 (completo): ";
    c3.exibirDados();

    return 0;
}