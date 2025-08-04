#include <iostream>
using namespace std;

int main() {
    string hex;
    cout << "Enter hex value (e.g., 1A): ";
    cin >> hex;

    int decimal = stoi(hex, nullptr, 16);
    cout << "Decimal: " << decimal << endl;

    return 0;
}
