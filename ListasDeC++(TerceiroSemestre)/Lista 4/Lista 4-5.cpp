#include <iostream>

using namespace std;

#include <iostream>

using namespace std;

int main() {
    cout << "--- NUMEROS IMPARES ENTRE 1 E 50 ---" << endl;
    
    // O laço começa em 1, vai até 50, e pula de 2 em 2
    for (int i = 1; i <= 50; i += 2) {
        cout << i << " ";
    }
    
    cout << endl; // Pula uma linha no final

    return 0;
}