#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <cctype>

using namespace std;

bool é_vogal(char c) {
    c = tolower(c); 
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main() {
    setlocale (LC_ALL, "Portuguese");
    char vetor[10];
    int contador_consoantes = 0;

    cout << "Digite 10 caracteres:" << endl;

    for (int i = 0; i < 10; i++) {
        cout << "Caractere " << (i + 1) << ": ";
        cin >> vetor[i];
    }

    cout << "\nConsoantes lidas:" << endl;

    for (int i = 0; i < 10; i++) {
        if (isalpha(vetor[i]) && !é_vogal(vetor[i])) { 
            cout << vetor[i] << " ";
            contador_consoantes++;
        }
    }

    cout << "\n\nTotal de consoantes lidas: " << contador_consoantes << endl;

    return 0;
}