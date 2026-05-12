#include <iostream>
#include <algorithm> // Biblioteca necessária para usar min() e max()

using namespace std;

int main() {
    int num1, num2;
    int soma = 0; // O acumulador deve sempre começar em 0
   
    cout << "Digite o primeiro numero inteiro: ";
    cin >> num1;
    cout << "Digite o segundo numero inteiro: ";
    cin >> num2;

    // Descobre quem é o menor e quem é o maior
    int menor = min(num1, num2);
    int maior = max(num1, num2);

    cout << "Numeros no intervalo entre " << menor << " e " << maior << ":" << endl;
    
    // O laço começa um número DEPOIS do menor (+1) 
    // e termina um número ANTES do maior (< maior)
    for (int i = menor + 1; i < maior; i++) {
        cout << i << " ";
        soma += i; // A cada volta, adiciona o valor atual de 'i' à soma total
    }
    
    // Imprime o resultado final (o \n pula linha)
    cout << "\n\n A soma de todos os numeros do intervalo e: " << soma << endl;
    
    return 0;
}