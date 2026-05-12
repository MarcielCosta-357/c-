#include <iostream>//inicialização
#include <locale.h>//acentuação
#include <string>//usar textos
#include <cmath> // Para usar M_PI para o valor de PI


using namespace std;

const double PI = M_PI;

double calcular_area(double raio) {
    if (raio < 0) {
        return 0.0; 
    }
    return PI * raio * raio;
}

double calcular_area(double base, double altura) {
    if (base < 0 || altura < 0) {
        return 0.0;
    } 
    return base * altura;
}

double calcular_area(double base, double altura, bool is_triangulo) {
    if (!is_triangulo) {
        return calcular_area(base, altura); 
    }
    if (base < 0 || altura < 0) {
        return 0.0; 
    }
    return (base * altura) / 2.0;
}

int main() {
    double raio = 5.0;
    double base_retangulo = 10.0;
    double altura_retangulo = 4.0;
    double base_triangulo = 6.0;
    double altura_triangulo = 8.0;

    double area_circulo = calcular_area(raio);
    cout << "A area do circulo com raio " << raio << " é: " << area_circulo << endl;

    
    double area_retangulo = calcular_area(base_retangulo, altura_retangulo);
    cout << "A area do retangulo com base " << base_retangulo << " e altura " << altura_retangulo << " é: " << area_retangulo << endl;

    double area_triangulo = calcular_area(base_triangulo, altura_triangulo, true);
    cout << "A area do triangulo com base " << base_triangulo << " e altura " << altura_triangulo << " é: " << area_triangulo << endl;

    return 0;
}