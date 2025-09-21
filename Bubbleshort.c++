// Online C++ compiler to run C++ program online
#include <iostream>
using namespace std;

// Function to sort characters of a string using Bubble Sort
string bubbleSort(string name) {
    string name2 = name;
    int len = name2.length();
    char temp;
    int swapCount = 0;

    // Outer loop for passes
    for (int j = 0; j < len - 1; j++) {
        swapCount = 0;  // reset swap count for each pass

        // Inner loop for comparisons and swaps
        for (int i = 0; i < len - 1; i++) {
            if (name2[i] > name2[i + 1]) {
                temp = name2[i];
                name2[i] = name2[i + 1];
                name2[i + 1] = temp;
                swapCount++;
            }
        }

        // Debug output after each pass
        cout << "Pass " << j + 1 << ": " << name2
             << " (swaps: " << swapCount << ")" << endl;

        // If no swaps were made, the string is already sorted
        if (swapCount == 0) {
            break;
        }
    }

    return name2;
}

int main() {
    string name = "unscramble";
    cout << "\nFinal Sorted String: " << bubbleSort(name) << endl;
    return 0;
}
