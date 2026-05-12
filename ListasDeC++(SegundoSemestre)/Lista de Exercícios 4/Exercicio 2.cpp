#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <vector>

using namespace std;

void classificar_numeros(const vector<int>& numeros_originais, vector<int>& numeros_pares,vector<int>& numeros_impares) {
    for (int numero : numeros_originais) {
        if (numero % 2 == 0) {
            numeros_pares.push_back(numero);
        } else {
            numeros_impares.push_back(numero);
        }
    }
}
void imprimir_vetores(const vector<int>& numeros_originais, const vector<int>& numeros_pares, const vector<int>& numeros_impares) {
    cout << "Vetor Original: ";
    for (int numero : numeros_originais) {
        cout << numero << " ";
    }
    cout << endl;

    cout << "Vetor de Pares: ";
    for (int numero : numeros_pares) {
        cout << numero << " ";
    }
    cout << endl;

    cout << "Vetor de Ímpares: ";
    for (int numero : numeros_impares) {
        cout << numero << " ";
    }
    cout << endl;
}
int main() {
    setlocale (LC_ALL, "Portuguese");
    
    const int tamanho_vetor = 20;
    vector<int> numeros(tamanho_vetor);

    cout << "Por favor, insira " << tamanho_vetor << " números inteiros:" << endl;
    for (int i = 0; i < tamanho_vetor; ++i) {
        cout << "Número " << i + 1 << ": ";
        cin >> numeros[i];
    }

    vector<int> pares;
    vector<int> impares;

    classificar_numeros(numeros, pares, impares);

    imprimir_vetores(numeros, pares, impares);

    return 0;
}