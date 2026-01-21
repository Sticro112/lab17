#include "RadioReceiver.h"

int main() {

    RadioReceiver<float, const char*> r1(98.5f, 2.1, "FM");

    RadioReceiver<double, const char*> r2(107500.0, 1.3, "AM");

    RadioReceiver<int, const char*> r3(433, 0.9, "ASK");

    r1.printInfo();
    r2.printInfo();
    r3.printInfo();

    return 0;
}
