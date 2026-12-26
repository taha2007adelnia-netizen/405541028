#include <iostream>
using namespace std;

int main() {

    double numbers[4];

    for (int i = 0; i < 4; i++) {
        cout << "Enter Number " << i + 1 << ": ";
        cin >> numbers[i];
    }

    double min = numbers[0];
    double max = numbers[0];
    double sum = 0;

    
    for (int i = 0; i < 4; i++) {

        if (numbers[i] < min) {
            min = numbers[i];
        }

        if (numbers[i] > max) {
            max = numbers[i];
        }

        sum += numbers[i];
    }

    double average = sum / 4;

    cout << "Minimum: " << min << endl;
    cout << "Maximum: " << max << endl;
    cout << "Average: " << average << endl;

    return 0;
}