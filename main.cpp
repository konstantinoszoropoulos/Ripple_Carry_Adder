#include <iostream>
#include "RippleCarryAdder.hpp"

using namespace std;

int main() {

    int bits, c1=0, c0=0;

    cout << "Give number of bits: ";
    cin >> bits;

    int A[bits];
    int B[bits];
    int S[bits];

    for (int i=0; i<bits; i++) {
        do {
            cout << "Input bit " << i << " of A: ";
            cin >> A[i];
        } while (A[i]!=0 && A[i]!=1);
    }

    for (int i=0; i<bits; i++) {
        do {
            cout << "Input bit " << i << " of B: ";
            cin >> B[i];
        } while (B[i]!=0 && B[i]!=1);
    }

    DigitalCircuits::RippleCarryAdder::compute(bits, A, B, S, c0, c1);

    cout <<"The Sum is: ";
    for (int i=bits-1; i>=0; i--) {
        cout << S[i];
    }
    cout << "\n Carry: " << c1 << endl;

    return 0;
}