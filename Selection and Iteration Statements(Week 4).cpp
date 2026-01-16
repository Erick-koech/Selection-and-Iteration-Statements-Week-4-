#include <iostream>
using namespace std;

int main() {
    // SELECTION STATEMENTS
    
    // 1. If Statement
    int age = 20;
    if (age >= 18) {
        cout << "Adult" << endl;
    }
    
    // 2. If-Else Statement
    if (age < 18) {
        cout << "Minor" << endl;
    } else {
        cout << "Adult" << endl;
    }
    
    // 3. If-Else If-Else Statement
    if (age < 13) {
        cout << "Child" << endl;
    } else if (age < 18) {
        cout << "Teenager" << endl;
    } else {
        cout << "Adult" << endl;
    }
    
    // 4. Switch Statement
    int day = 3;
    switch (day) {
        case 1:
            cout << "Monday" << endl;
            break;
        case 2:
            cout << "Tuesday" << endl;
            break;
        case 3:
            cout << "Wednesday" << endl;
            break;
        default:
            cout << "Other day" << endl;
    }
    
    // ITERATION STATEMENTS
    
    // 1. For Loop
    for (int i = 0; i < 5; i++) {
        cout << i << " ";
    }
    cout << endl;
    
    // 2. While Loop
    int count = 0;
    while (count < 5) {
        cout << count << " ";
        count++;
    }
    cout << endl;
    
    // 3. Do-While Loop
    int x = 0;
    do {
        cout << x << " ";
        x++;
    } while (x < 5);
    cout << endl;
    
    // 4. For-Each Loop (Range-based)
    int arr[] = {1, 2, 3, 4, 5};
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
    
    return 0;
}