
#include <iostream>
#include <cstdlib>

using namespace std;

const int SIZE = 9;
const int MIN_VALUE = 1;
const int MAX_VALUE = 20;

int main() {
    int numbers[SIZE];

    for (int i = 0; i < SIZE; i++) {
        numbers[i] = MIN_VALUE + rand() % (MAX_VALUE - MIN_VALUE + 1);
    }

    cout << "Original array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    for (int left = 0; left < SIZE / 2; left++) {
        int right = SIZE - 1 - left;
        int temp = numbers[left];

        numbers[left] = numbers[right];
        numbers[right] = temp;
    }

    cout << "Reversed array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}
