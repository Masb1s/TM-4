#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    try {
        double p;

        cout << "Enter probability p (0..1): ";
        cin >> p;

        if (!cin) throw runtime_error("Invalid input: letters are not allowed");

        int ok = 1;
        while (ok) {
            if (p < 0 || p > 1)
                throw invalid_argument("Probability must be between 0 and 1");
            ok = 0;
        }

        double q = 1 - p;
        double result = 0;
        int counter = 0;

        while (counter < 2) {
            result += p * q;
            counter++;
        }

        cout << "Probability that exactly one is defective = " << result << endl;
    }
    catch (const exception& e) {
        cout << "Error: " << e.what() << endl;
    }

    return 0;
}
