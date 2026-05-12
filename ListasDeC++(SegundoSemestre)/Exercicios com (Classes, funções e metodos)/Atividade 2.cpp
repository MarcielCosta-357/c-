#include <iostream>
#include <locale.h>//acentuação
#include <string>

using namespace std;

// Definição da classe Ponto2D
class Ponto2D {
public: // Atributos públicos conforme solicitado
    float x;
    float y;

    // --- Construtores ---

    // 1. Construtor Padrão (sem parâmetros)
    // Inicializa o ponto na origem (0, 0).
    Ponto2D() {
        x = 0.0f;
        y = 0.0f;
        cout << "-> Construtor Padrao chamado para criar (" << x << ", " << y << ")" << endl;
    }

    // 2. Construtor de um parâmetro
    // Inicializa o ponto na diagonal (v, v).
    Ponto2D(float v) {
        x = v;
        y = v;
        cout << "-> Construtor de 1 parametro chamado para criar (" << x << ", " << y << ")" << endl;
    }

    // 3. Construtor de dois parâmetros
    // Inicializa o ponto com coordenadas específicas (px, py).
    Ponto2D(float px, float py) {
        x = px;
        y = py;
        cout << "-> Construtor de 2 parametros chamado para criar (" << x << ", " << y << ")" << endl;
    }
};

// Função principal
int main() {
    cout << "Iniciando a criacao dos objetos Ponto2D..." << endl << endl;

    // --- Criação dos Objetos ---

    // 1. Criando p0: chama o CONSTRUTOR PADRÃO
    Ponto2D p0;

    // 2. Criando pDiag: chama o CONSTRUTOR DE UM PARÂMETRO
    Ponto2D pDiag(5.5f);

    // 3. Criando pLivre: chama o CONSTRUTOR DE DOIS PARÂMETROS
    Ponto2D pLivre(1.2f, -3.4f);

    cout << "\n--- Exibindo os valores dos pontos criados ---" << endl;

    // --- Exibição dos Valores ---

    // Exibindo os valores de p0
    cout << "Ponto p0 (padrao): (" << p0.x << ", " << p0.y << ")" << endl;

    // Exibindo os valores de pDiag
    cout << "Ponto pDiag (diagonal): (" << pDiag.x << ", " << pDiag.y << ")" << endl;

    // Exibindo os valores de pLivre
    cout << "Ponto pLivre (livre): (" << pLivre.x << ", " << pLivre.y << ")" << endl;

    return 0;
}