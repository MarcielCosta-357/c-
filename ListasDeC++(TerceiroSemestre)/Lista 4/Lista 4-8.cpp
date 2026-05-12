#include <iostream>

using namespace std;

int main() {
    int numero;

    // Entrada de dados
    cout << "De qual numero voce deseja ver a tabuada (1 a 10)? ";
    cin >> numero;

    // Validação para garantir que o número está no intervalo correto
    if (numero >= 1 && numero <= 10) {
        cout << "\nTabuada de " << numero << ":" << endl;
        
        // Laço de 1 até 10
        for (int i = 1; i <= 10; i++) {
            // Imprime no formato exato: N X i = Resultado
            cout << numero << " X " << i << " = " << (numero * i) << endl;
        }
    } 
    else {
        cout << "Erro: Por favor, digite um numero valido entre 1 e 10." << endl;
    }

    return 0;
}