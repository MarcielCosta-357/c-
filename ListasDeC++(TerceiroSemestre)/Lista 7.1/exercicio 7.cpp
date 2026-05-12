#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <vector>

using namespace std;

int main() {
    setlocale (LC_ALL, "Portuguese");
    
    int matriz[4][4];
    int maior_valor;
    int linha_maior = 0;
    int coluna_maior = 0;

    cout << "Digite os elementos da matriz 4x4:" << endl;
    for (int i = 0; i < 4; ++i) { 
        for (int j = 0; j < 4; ++j) { 
            cout << "Elemento [" << i << "][" << j << "]: ";
            cin >> matriz[i][j]; 
        }
    }

    maior_valor = matriz[0][0];

    cout << "\nMatriz digitada:" << endl;
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            cout << matriz[i][j] << "\t";
            if (matriz[i][j] > maior_valor) {
                maior_valor = matriz[i][j]; 
                linha_maior = i;         
                coluna_maior = j;  
            }
        }
        cout << endl; 
    }
    cout << "\nO maior valor da matriz é: " << maior_valor << endl;
    cout << "Localizado na linha " << linha_maior << " e coluna " << coluna_maior << endl;

    return 0; 
}