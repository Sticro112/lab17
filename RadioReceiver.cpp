#include "RadioReceiver.h"

template <typename T>
RadioReceiver<T>::RadioReceiver(T freq, double sens, const std::string& mod)
    : frequency(freq), sensitivity(sens), modulation(mod) {}

template <typename T>
RadioReceiver<T>::~RadioReceiver() {}

template <typename T>
void RadioReceiver<T>::printInfo() const {
    std::cout << "Radio Receiver (generic)\n";
    std::cout << "Frequency: " << frequency << "\n";
    std::cout << "Sensitivity: " << sensitivity << " uV\n";
    std::cout << "Modulation: " << modulation << "\n\n";
}

RadioReceiver<double>::RadioReceiver(double freq, double sens, const std::string& mod)
    : frequency(freq), sensitivity(sens), modulation(mod) {}

RadioReceiver<double>::~RadioReceiver() {}

void RadioReceiver<double>::printInfo() const {
    std::cout << "Radio Receiver (double specialization)\n";
    std::cout << std::scientific;
    std::cout << "Frequency: " << frequency << " Hz\n";
    std::cout << std::fixed;
    std::cout << "Sensitivity: " << sensitivity << " uV\n";
    std::cout << "Modulation: " << modulation << "\n\n";
}

RadioReceiver<int>::RadioReceiver(int freq, double sens, const std::string& mod)
    : frequency(freq), sensitivity(sens), modulation(mod) {}

RadioReceiver<int>::~RadioReceiver() {}

void RadioReceiver<int>::printInfo() const {
    std::cout << "Radio Receiver (int specialization)\n";
    std::cout << "Frequency: " << frequency << " MHz\n";
    std::cout << "Sensitivity: " << sensitivity << " uV\n";
    std::cout << "Modulation: " << modulation << "\n\n";
}

template class RadioReceiver<float>;
