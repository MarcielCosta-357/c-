#include <iostream>
#include <cctype> // Biblioteca para usar as funções tolower() e isalpha()

using namespace std;

int main() {
    char letra;

    // Entrada de dados
    cout << "Digite uma letra: ";
    cin >> letra;

    // Converte a letra para minúscula para facilitar a verificação
    letra = tolower(letra);

    // Verifica se o que foi digitado é realmente uma letra do alfabeto
    if (isalpha(letra)) {
        // Verifica se é vogal
        if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u') {
            cout << "A letra digitada e uma VOGAL." << endl;
        } 
        else {
            cout << "A letra digitada e uma CONSOANTE." << endl;
        }
    } 
    else {
        cout << "Erro: Voce nao digitou uma letra valida." << endl;
    }

    return 0;
}