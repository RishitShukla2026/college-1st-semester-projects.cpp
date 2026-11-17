#include <iostream>
using namespace std;

int main() {
    int overBudget = 0, sum = 0;
    bool isZero = false;
    int expense[7];

    // 1. Input loop
    for (int i = 0; i <= 6; i++) {
        cout << "Enter your expenses for day " << i + 1 << ": ";
        cin >> expense[i];
    }

    int lowest = expense[0]; 

    // 2. Analysis loop
    for (int i = 0; i <= 6; i++) {
        sum = sum + expense[i];

        if (expense[i] < lowest) {
            lowest = expense[i];
        }
        if (expense[i] > 500) {
            overBudget++;
        }
        if (expense[i] == 0) {
            isZero = true;
        }
    }

    
    cout << "\nThe total expenditure was: " << sum << endl;
    cout << "The lowest expense was: " << lowest << endl;
    cout << "The number of over-budget days were: " << overBudget << endl;
    
    if (isZero == true) {
        cout << "Zero-spend day achieved: Yes" << endl;
    } else {
        cout << "Zero-spend day achieved: No" << endl;
    }

    return 0;
}
