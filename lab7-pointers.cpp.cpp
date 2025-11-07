#include <iostream>
using namespace std;

// Function to swap two numbers using pointers
void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    // --- Part 1: Swap Two Numbers Using Pointers ---
    int x = 5, y = 10;
    cout << "Before swap: x = " << x << ", y = " << y << endl;

    swap(&x, &y); // passing addresses to the swap function

    cout << "After swap:  x = " << x << ", y = " << y << endl << endl;

    // --- Part 2: Dynamically Create an Array ---
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    // dynamically allocate memory for an array of size n
    int *arr = new int[n];

    cout << "Enter " << n << " elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "You entered: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // free the allocated memory to avoid memory leaks
    delete[] arr;

    return 0;
}


