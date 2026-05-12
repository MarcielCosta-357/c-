#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

void trocar(int& a, int& b) {
    int temp = a; 
    a = b;        
    b = temp;     
}

int main() {
    setlocale (LC_ALL, "Portuguese");
    int num1, num2; 

    
    cout << "Digite o primeiro numero: ";
    cin >> num1; 
    cout << "Digite o segundo numero: ";
    cin >> num2; 

   
    cout << "\nAntes da troca:" << endl;
    cout << "Numero 1: " << num1 << endl;
    cout << "Numero 2: " << num2 << endl;

    trocar(num1, num2);

   cout << "\nDepois da troca:" << endl;
    cout << "Numero 1: " << num1 << endl;
    cout << "Numero 2: " << num2 << endl;

    return 0; 
}