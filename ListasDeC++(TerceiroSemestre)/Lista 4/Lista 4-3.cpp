#include <iostream>

using namespace std;

int main() {
    // 1. Imprimindo um abaixo do outro (Vertical)
    cout << "--- NUMEROS NA VERTICAL ---" << endl;
    for (int i = 1; i <= 20; i++) {
        cout << i << endl; // O 'endl' garante que o próximo número vá para a linha de baixo
    }

    cout << "\n---------------------------\n";

    // 2. Imprimindo um ao lado do outro (Horizontal)
    cout << "--- NUMEROS NA HORIZONTAL ---" << endl;
    for (int i = 1; i <= 20; i++) {
        cout << i << " "; // Em vez de pular linha, imprimimos apenas um espaço
    }
    cout << endl; // Pula uma linha no final só para o terminal ficar organizado

    return 0;
}