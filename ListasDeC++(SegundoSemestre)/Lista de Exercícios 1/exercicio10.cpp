#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
//Exercício 10.

    float nota1, nota2, nota3, média;
    
    cout << "Digite a primeira nota: ";
    cin >> nota1;
    
    cout << "Digite a segunda nota: ";
    cin >> nota2;
    
    cout << "Digite a terceira nota: ";
    cin >> nota3;
    
    média = (nota1 + nota2 + nota3) / 3;
    
    cout<< "A média do aluno é: " << média << endl;
        if (média >= 6) {
            cout << "O aluno foi APROVADO!" << endl;
        } else 
            cout << "O aluno foi REPROVADO!" << endl;
        
        return 0;
}