#include <iostream>

#include <iostream>
using namespace std;

int main() {
    int codeArray[48] = {
        16, 6, 19, 24, 14, 11, 18, 12, 15, 17, 2, 13, 22, 7, 10, 3, 23, 5, 20, 8, 9, 1, 4, 21,
        116, 108, 32, 33, 104, 119, 101, 105, 32, 104, 111, 116, 97, 117, 32, 111, 109, 32, 101, 99, 107, 71, 100, 120
    };

    const int n = 24;

    for (int r = 1; r <= n; ++r) {
        int index = -1;

        for (int i = 0; i < n; ++i) {
            if (codeArray[i] == r) {
                index = i;
                break;
            }
        }

        // 인덱스에 24 더한 위치의 원소를 문자로 변환하여 출력
        cout << static_cast<char>(codeArray[index + n]);
    }
    cout << endl;
}

    //  1) Build an index map:
    //     Scan the first half of codeArray. Each position p contains a rank from 1 to n.
    //     At index i of pointerArray, store a pointer to the cell in ascending order of rank.

    //  2) Decode and print:
    //     Iterate index of pointerArray i from 0 to n-1.
    //     For each i, move forward by n elements to reach the paired ASCII code in the second half of codeArray.
    //     Convert that ASCII value to a character and print it.

