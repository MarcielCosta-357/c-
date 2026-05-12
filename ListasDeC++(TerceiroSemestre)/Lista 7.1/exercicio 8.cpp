#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <vector>

using namespace std;

int main() {
    setlocale (LC_ALL, "Portuguese");
    
     vector<vector<int>> matriz(5, vector<int>(5));

    cout << "Digite os elementos da matriz 5x5:" << endl;
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) {
            cout << "Elemento[" << i << "][" << j << "]: ";
            cin >> matriz[i][j];
        }
    }
    
    int valor_x;
    cout << "\nDigite o valor que deseja procurar (valor X): ";
    cin >> valor_x;

    int linha_encontrada = -1; 
    int coluna_encontrada = -1;
    
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) {
            if (matriz[i][j] == valor_x) {
                linha_encontrada = i;   
                coluna_encontrada = j; 
                break; 
            }
        }
        if (linha_encontrada != -1) {
            break;
        }
    }
    
    if (linha_encontrada != -1) {
        cout << "O valor " << valor_x << " foi encontrado na linha " 
                  << linha_encontrada << " e coluna " << coluna_encontrada << "." << endl;
    } else {
        cout << "O valor " << valor_x << " não foi encontrado na matriz." << endl;
    }

    return 0;
}