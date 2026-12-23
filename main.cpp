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
    double weights[25] = {};  // Start all 25 weights at zero

    // The three middle pixels of the top row
    weights[1] = 1.0;
    weights[2] = 1.0;
    weights[3] = 1.0;

    double bias = -2.0;
    double sum = bias;

    for (int i = 0; i < 25; i++) {
        sum += inputs[i] * weights[i];
    }

    double output = sum;
    if (output < 0.0) {
        output = 0.0;
    }

    cout << "Neuron output = " << output << '\n';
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
