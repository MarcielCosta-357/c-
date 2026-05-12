#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <algorithm> // Para swap

using namespace std;

void ordenar3(int &a, int &b, int &c) {
    if (a > b) {
        swap(a, b);
    }
    if (b > c) {
        swap(b, c);
    }
    if (a > b) {
       swap(a, b);
    }
}

int main() {
    setlocale (LC_ALL, "Portuguese");
    
    int num1, num2, num3;

    
    cout << "Digite o primeiro inteiro: ";
    cin >> num1;
    cout << "Digite o segundo inteiro: ";
    cin >> num2;
    cout << "Digite o terceiro inteiro: ";
    cin >> num3;

    ordenar3(num1, num2, num3);

    cout << "Os inteiros em ordem crescente são: " << num1 << ", " << num2 << ", " << num3 << endl;

    return 0;
}