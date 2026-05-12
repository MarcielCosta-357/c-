#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos

using namespace std;

 //Exercício 1. 
float media3(float n1, float n2, float n3);
float media3(float n1, float n2, float n3){
    return (n1 + n2 + n3) / 3;
}

char conceito(float m);
char conceito(float m){
   if (m >= 9.0){
       return 'A';
   }else if (m >= 8.0){
        return 'B';
    }else if (m >= 6.0){
        return 'C';
    }else { 
        return 'D';
    }
}
int main()
{
    setlocale (LC_ALL, "Portuguese");
    
    float nota1, nota2, nota3;
    
    cout << "Digite sua primeira nota: ";
    cin >> nota1;
    
    cout << "Digite a segunta nota: ";
    cin >> nota2;
    
    cout <<"Digite a terceira nota: ";
    cin >> nota3;
    
    float media = media3(nota1, nota2, nota3);
    char conceito_final = conceito(media);
    
    cout << "A sua média é: " << media << endl;
    cout << "O conceito é: "<< conceito_final << endl;
    
    return 0;
}