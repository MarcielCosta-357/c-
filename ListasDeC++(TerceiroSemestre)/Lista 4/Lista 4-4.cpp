#include <iostream>

using namespace std;

int main() {
    float numero, maior;

    // Lemos o primeiro número fora do laço para inicializar a variável 'maior'
    cout << "Digite o 1° numero: ";
    cin >> maior;

    // Laço 'for' para ler os 4 números restantes (começando do 2 até o 5)
    for (int i = 2; i <= 5; i++) {
        cout << "Digite o " << i << "° numero: ";
        cin >> numero;

        // Se o novo número lido for maior que o número armazenado, atualizamos o 'maior'
        if (numero > maior) {
            maior = numero;
        }
    }

    // Saída de dados
    cout << "\nO maior numero digitado foi: " << maior << endl;

    return 0;
}