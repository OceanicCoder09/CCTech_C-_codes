#include <iostream>
using namespace std;

class Complex {
public:
    int real, imag;

    Complex(int r, int i) {
        real = r;
        imag = i;
    }

    Complex operator+(Complex c) {
        return Complex(real + c.real, imag + c.imag);
    }
};

int main() {
    Complex c1(2,3);
    Complex c2(4,5);

    Complex c3 = c1 + c2;

    cout << c3.real << " + " << c3.imag << "i";
}

// <--------------------------------------------------->

// #include <iostream>
// using namespace std;

// class Complex {
// public:
//     int real, imag;

//     Complex(int r, int i) {
//         real = r;
//         imag = i;
//     }

//     Complex add(Complex c) {
//         return Complex(real + c.real, imag + c.imag);
//     }
// };

// int main() {
//     Complex c1(2,3);
//     Complex c2(4,5);

//     Complex c3 = c1.add(c2);

//     cout << c3.real << " + " << c3.imag << "i";
// }
