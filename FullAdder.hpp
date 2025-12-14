#ifndef DIGITAL_CIRCUITS_FULL_ADDER_HPP
#define DIGITAL_CIRCUITS_FULL_ADDER_HPP

namespace DigitalCircuits {
    class FullAdder {
        public:
        static void compute(int a, int b, int c0, int &s, int &c1) {
            s = a^b^c0;
            c1 = (a&b)|(c0&(a^b));
        }
    };
}

#endif