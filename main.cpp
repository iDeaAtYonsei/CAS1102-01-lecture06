#include <iostream>

int main() {
    int codeArray[48] = {16, 6, 19, 24, 14, 11, 18, 12, 15, 17, 2, 13, 22, 7, 10, 3, 23, 5, 20, 8, 9, 1, 4, 21, 116, 108, 32, 33, 104, 119, 101, 105, 32, 104, 111, 116, 97, 117, 32, 111, 109, 32, 101, 99, 107, 71, 100, 120};
    int* pointerArray[24] = {};
    int n = 24;

    // Step 1: Set up pointerArray
    // codeArray[i] is 1-based index, so subtract 1 and add n to point to ASCII section
    for (int i = 0; i < n; i++) {
        pointerArray[i] = &codeArray[codeArray[i] - 1 + n];
    }

    // Step 2: Decode and print the secret message
    for (int i = 0; i < n; i++) {
        std::cout << (char)(*pointerArray[i]);
    }
    std::cout << std::endl;

    return 0;
}