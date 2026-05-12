#include <iostream>

using namespace std;

int main() {
    int codigo;

    // Entrada de dados
    cout << "Digite o codigo do produto: ";
    cin >> codigo;

    // Avaliando o código com switch
    switch (codigo) {
        case 1:
            cout << "Classificacao: Alimento nao-perecivel" << endl;
            break; // O break impede que ele continue lendo os casos de baixo
            
        // Agrupando os casos 2, 3 e 4 (Efeito Fall-through)
        case 2:
        case 3:
        case 4:
            cout << "Classificacao: Alimento perecivel" << endl;
            break;
            
        // Agrupando os casos 5 e 6
        case 5:
        case 6:
            cout << "Classificacao: Vestuario" << endl;
            break;
            
        case 7:
            cout << "Classificacao: Higiene Pessoal" << endl;
            break;
            
        // Agrupando os casos de 8 a 15
        case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
            cout << "Classificacao: Limpeza e Utensilios Domesticos" << endl;
            break;
            
        // O 'default' é o equivalente ao 'else'. Cai aqui se nenhum caso acima for verdadeiro.
        default:
            cout << "Erro: Codigo invalido" << endl;
            break;
    }

    return 0;
}