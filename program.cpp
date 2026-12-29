#include <iostream>
using namespace std;

int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
    int liczba;

     if (liczba < 0) {
        cout << "Podana liczba jest ujemna!" << endl;
        return 0;
    }

    cin >> liczba;

    cout << liczba << " " << fibonacci(liczba) << endl;

    return 0;
}
 


