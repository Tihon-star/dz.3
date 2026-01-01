#include <iostream>
using namespace std;

int main() {
    int number;
    int sum = 0;

    cout << "Введите целое число или число '0', чтобы закончить:" << endl;
    
    while (true) {
        cin >> number;
        
        if (number == 0) {
            break;
        }
        cout << "Введите целое число или число '0', чтобы закончить:" << endl;

        sum += number;
    }
    
    cout << "Сумма: " << sum << endl;
    
    return 0;
}