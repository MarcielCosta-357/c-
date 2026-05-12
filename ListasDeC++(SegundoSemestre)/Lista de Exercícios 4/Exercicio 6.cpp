#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <vector>

using namespace std;

int main() {
    setlocale (LC_ALL, "Portuguese");
    
    int matriz[5][5];
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) {
            if (i == j) {
                matriz[i][j] = 1; 
            } else {
                matriz[i][j] = 0; 
            }
        }
    }

    cout << "Matriz obtida:" << endl;
    for (int i = 0; i < 5; ++i) {
        for (int j = 0; j < 5; ++j) {
            cout << matriz[i][j] << " ";
        }
        cout << std::endl; 
    }

    return 0;
}