#include <iostream>

using namespace std;

int main() {
    float altura, maior, menor;

    // Lemos a primeira pessoa fora do laço para inicializar as variáveis corretamente
    cout << "Digite a altura da 1a pessoa (em metros): ";
    cin >> altura;

    // A primeira pessoa é a referência inicial
    maior = altura;
    menor = altura;

    // Laço 'for' para ler as 14 pessoas restantes (começando da 2 até a 15)
    for (int i = 2; i <= 15; i++) {
        cout << "Digite a altura da " << i << "a pessoa (em metros): ";
        cin >> altura;

        // Verifica se a nova altura é a maior de todas
        if (altura > maior) {
            maior = altura;
        }
        
        // Verifica se a nova altura é a menor de todas
        if (altura < menor) {
            menor = altura;
        }
    }

    // Saída dos dados
    cout << "\n--- RESULTADOS ---" << endl;
    cout << "A maior altura do grupo e: " << maior << " m" << endl;
    cout << "A menor altura do grupo e: " << menor << " m" << endl;

    return 0;
}