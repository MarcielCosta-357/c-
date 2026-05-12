#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <vector>

using namespace std;

int main() {
    setlocale (LC_ALL, "Portuguese");

    vector<int> vetor1(10);
    vector<int> vetor2(10);
    vector<int> vetor_intercalado(20);

    cout << "Digite os 10 elementos do primeiro vetor:" << endl;
    for (int i = 0; i < 10; ++i) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vetor1[i];
    }

    cout << "Digite os 10 elementos do segundo vetor:" << endl;
    for (int i = 0; i < 10; ++i) {
        cout << "Elemento " << i + 1 << ": ";
        cin >> vetor2[i];
    }

    for (int i = 0; i < 10; ++i) {
        vetor_intercalado[2 * i] = vetor1[i];
        vetor_intercalado[2 * i + 1] = vetor2[i];
    }

    cout << "\nPrimeiro Vetor:" << endl;
    for (int i = 0; i < 10; ++i) {
        cout << vetor1[i] << " ";
    }
    cout << endl;

    cout << "\nSegundo Vetor:" << endl;
    for (int i = 0; i < 10; ++i) {
        cout << vetor2[i] << " ";
    }
    cout << endl;

    cout << "\nVetor Intercalado:" << endl;
    for (int i = 0; i < 20; ++i) {
        cout << vetor_intercalado[i] << " ";
    }
    cout << endl;

    return 0;
}