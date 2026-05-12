#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

    using namespace std;
    
class Aluno {
public:

    string nome;
    float nota1;
    float nota2;

    float calcular_media() {
        return (nota1 + nota2) / 2.0;
    }

    void verificar_aprovacao() {
        float media = calcular_media();
        cout << "A media do aluno " << nome << " e: " << media << endl;
        if (media >= 6.0) {
            cout << "Situacao: Aprovado!" << endl;
        } else {
            cout << "Situacao: Reprovado." << endl;
        }
    }
};

int main() {
  
    Aluno aluno1;

    cout << "Digite o nome do aluno: ";
    cin >> aluno1.nome;

    cout << "Digite a primeira nota: ";
    cin >> aluno1.nota1;

    cout << "Digite a segunda nota: ";
    cin >> aluno1.nota2;

    aluno1.verificar_aprovacao();

    return 0;
}