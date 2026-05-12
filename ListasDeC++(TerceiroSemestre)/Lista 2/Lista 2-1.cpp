#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    int num_1, num_2;
    
    cout << "Digite o primeiro numero: ";
    cin >> num_1;
    
    cout << "Digite o segundo numero: ";
    cin >> num_2;
    
    if (num_1 > num_2) {
    cout << "O numero maior entre eles é: " << num_1 << endl;
    } else {
        cout << "O nemero maior entre eles é: " << num_2 << endl;
    }
    
    return 0;
}
    