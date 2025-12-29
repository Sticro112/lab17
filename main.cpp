#include <iostream>
#include "RadioReceiver.h"

int main() {
    RadioReceiver<float> r1(98.5f, 2.1, "FM");
    RadioReceiver<double> r2(1.075e8, 1.3, "AM");
    RadioReceiver<int> r3(433, 0.9, "ASK");

    r1.printInfo();
    r2.printInfo();
    r3.printInfo();

    return 0;
}
