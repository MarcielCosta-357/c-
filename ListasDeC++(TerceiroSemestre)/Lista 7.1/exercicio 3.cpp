#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <vector>

using namespace std;

int main() {
    setlocale (LC_ALL, "Portuguese");
    int numeros[5];
    int soma = 0; 
    long long multiplicacao = 1; 
    
    for (int i = 0; i < 5; ++i) {
        cout << "Por favor, insira o numero " << i + 1 << ": "; 
        cin >> numeros[i]; 
    }

    for (int i = 0; i < 5; ++i) {
        soma += numeros[i]; 
        multiplicacao *= numeros[i]; 
    }

    cout << "\nOs numeros inseridos foram: ";
    for (int i = 0; i < 5; ++i) {
        cout << numeros[i] << (i == 4 ? "" : ", "); 
    }
    cout << endl;

    cout << "A soma dos numeros e: " << soma << endl;
    cout << "A multiplicacao dos numeros e: " << multiplicacao << endl;

    return 0; 
}
   