#include <iostream>
using namespace std;

int main() {
    int liczba;

     if (liczba < 0) {
        cout << "Podana liczba jest ujemna!" << endl;
        return 0;
    }

    cin >> liczba;
    cout << liczba << endl;

    return 0;
}

