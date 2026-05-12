#include <iostream>

using namespace std;

int main() {
    int senha;
    int senha_correta = 987654;

    // Primeira tentativa
    cout << "Digite a senha do cofre: ";
    cin >> senha;

    // enquanto a condição (senha ser diferente da correta) for verdadeira
    while (senha != senha_correta) {
        cout << "Valor incorreto! Digite novamente: ";
        cin >> senha;
    }

    // Se o programa saiu do laço while, significa que a senha digitada é igual à correta
    cout << "Cofre aberto!" << endl;

    return 0;
}