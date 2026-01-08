#include <iostream>
#include <cmath>
using namespace std;

// Fungsi aktivasi sigmoid biner
double sigmoid(double x) {
    return 1.0 / (1.0 + exp(-x));
}

int main() {
    // --------- DATA / INPUT ----------
    double x1, x2;
    double target;

    cout << "Masukkan input x1 : ";
    cin >> x1;
    cout << "Masukkan input x2 : ";
    cin >> x2;
    cout << "Masukkan target : ";
    cin >> target;

    // Bobot dan bias awal (inisialisasi manual)
    double w1 = 0.3;
    double w2 = -0.2;
    double bias = 0.4;

    double learning_rate = 0.1;
    int epoch = 10;

    // --------- PROSES ANN ----------
    for(int i = 1; i <= epoch; i++) {

        // Feedforward
        double net = (x1 * w1) + (x2 * w2) + bias;
        double output = sigmoid(net);

        // Hitung error
        double error = target - output;

        // Backpropagation (turunan sigmoid)
        double delta = error * output * (1 - output);

        // Update bobot dan bias
        w1 = w1 + learning_rate * delta * x1;
        w2 = w2 + learning_rate * delta * x2;
        bias = bias + learning_rate * delta;

        // Tampilkan hasil tiap epoch
        cout << "\nEpoch ke-" << i << endl;
        cout << "Output  : " << output << endl;
        cout << "Error   : " << error << endl;
        cout << "Bobot w1: " << w1 << endl;
        cout << "Bobot w2: " << w2 << endl;
        cout << "Bias    : " << bias << endl;
    }

    return 0;
}

