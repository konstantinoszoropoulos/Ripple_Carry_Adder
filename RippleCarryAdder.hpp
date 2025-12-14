#ifndef DIGITAL_CIRCUITS_RIPPLE_CARRY_ADDER_HPP
#define DIGITAL_CIRCUITS_RIPPLE_CARRY_ADDER_HPP

#include "FullAdder.hpp"

namespace DigitalCircuits {

    class RippleCarryAdder {
        public:

            static void compute(int bits, int* A, int* B, int* S, int c0, int c1) {

                int current_c = c0;

                for (int i = 0; i < bits; i++) {
                    FullAdder::compute(A[i], B[i], current_c, S[i], c1);
                }

                c1 = current_c;
            }
    };
}

#endif