#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

int main()
{
    setlocale (LC_ALL, "Portuguese");
 
//Exercício 5.

    for (int i = 1; i < 11; ++i) {
        cout << i << endl;
    }
    return 0;
}