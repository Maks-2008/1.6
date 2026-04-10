#include "Alcohol.h"
#include <iostream>
using namespace std;

int main() {
    // створення вкладеного об'єкта
    Alcohol::Liquid l1("Water", 1000);

    Alcohol a1(l1, 40);

    // інший спосіб
    Alcohol a2;
    a2.Read();

    // масив
    Alcohol arr[2];
    for (int i = 0; i < 2; i++) {
        cout << "\nAlcohol " << i + 1 << endl;
        arr[i].Read();
    }

    cout << "\n--- Output ---\n";
    a1.Display();
    a2.Display();

    cout << "\nString: " << a1.toString() << endl;

    return 0;
}