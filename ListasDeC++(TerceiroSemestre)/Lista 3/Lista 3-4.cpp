#include <iostream>
#include <cctype> // Para a função toupper()

using namespace std;

int main() {
    char escolha;
    float v, i, r;

    // Menu principal
    cout << "--- CALCULADORA DA LEI DE OHM ---" << endl;
    cout << "Qual grandeza voce deseja calcular?" << endl;
    cout << "[V] - Tensao (Volts)" << endl;
    cout << "[I] - Corrente (Amperes)" << endl;
    cout << "[R] - Resistencia (Ohms)" << endl;
    cout << "Digite sua escolha (V, I ou R): ";
    cin >> escolha;

    // Convertendo para maiúscula para facilitar a verificação
    escolha = toupper(escolha);

    // Lógica das operações
    if (escolha == 'V') {
        cout << "Digite o valor da Resistencia (em Ohms): ";
        cin >> r;
        cout << "Digite o valor da Corrente (em Amperes): ";
        cin >> i;
        
        v = r * i;
        cout << "Resultado: A Tensao e de " << v << " Volts." << endl;
    } 
    else if (escolha == 'I') {
        cout << "Digite o valor da Tensao (em Volts): ";
        cin >> v;
        cout << "Digite o valor da Resistencia (em Ohms): ";
        cin >> r;
        
        // Evitando divisão por zero
        if (r != 0) {
            i = v / r;
            cout << "Resultado: A Corrente e de " << i << " Amperes." << endl;
        } else {
            cout << "Erro: A resistencia nao pode ser zero para calcular a corrente." << endl;
        }
    } 
    else if (escolha == 'R') {
        cout << "Digite o valor da Tensao (em Volts): ";
        cin >> v;
        cout << "Digite o valor da Corrente (em Amperes): ";
        cin >> i;
        
        // Evitando divisão por zero
        if (i != 0) {
            r = v / i;
            cout << "Resultado: A Resistencia e de " << r << " Ohms." << endl;
        } else {
            cout << "Erro: A corrente nao pode ser zero para calcular a resistencia." << endl;
        }
    } 
    else {
        cout << "Erro: Opcao invalida. Por favor, escolha V, I ou R." << endl;
    }

    return 0;
}