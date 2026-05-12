#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <vector>

using namespace std;

int main() {
    setlocale (LC_ALL, "Portuguese");

    int matriz[4][4];
    int contador = 0;

    cout << "Digite os elementos da matriz 4x4:" << endl;
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            if (matriz[i][j] > 10) {
                contador++;
            }
        }
    }
    cout << "A matriz possui " << contador << " valores maiores que 10." << endl;

    return 0;
}