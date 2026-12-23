#include <iostream>
using namespace std;

int main() {
    int image[5][5] = {
        { 0, 1, 1, 1, 0 },
        { 0, 0, 0, 1, 0 },
        { 0, 0, 1, 0, 0 },
        { 0, 1, 0, 0, 0 },
        { 0, 0, 0, 0, 1 }
    };
    double inputs[25];
    int index = 0;

    for (int row = 0; row < 5; row++) {
        for (int col = 0; col < 5; col++) {
            inputs[index] = image[row][col];
            index++;
        }
    }

    int label = 7;

    for (int row = 0; row < 5; row++) {
        for (int col = 0; col < 5; col++) {
            if (image[row][col] == 1) {
                cout << "#";
            }
            else {
                cout << ".";
            }
        }
        cout << '\n';
    }

    cout << "Label = " << label << '\n';
}
