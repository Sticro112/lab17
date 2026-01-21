#include "RadioReceiver.h"

template <typename Tfreq, typename Tmod>
RadioReceiver<Tfreq, Tmod>::RadioReceiver(Tfreq freq, double sens, Tmod mod)
    : frequency(freq), sensitivity(sens), modulation(mod) {}

template <typename Tfreq, typename Tmod>
RadioReceiver<Tfreq, Tmod>::~RadioReceiver() {}

template <typename Tfreq, typename Tmod>
void RadioReceiver<Tfreq, Tmod>::printInfo() const {
    std::cout << "Generic RadioReceiver:\n";
    std::cout << "Frequency: " << frequency << "\n";
    std::cout << "Sensitivity: " << sensitivity << " uV\n";
    std::cout << "Modulation: " << modulation << "\n\n";
}

template <typename Tfreq>
RadioReceiver<Tfreq, const char*>::RadioReceiver(Tfreq freq, double sens, const char* mod)
    : frequency(freq), sensitivity(sens), modulation(mod) {}

template <typename Tfreq>
RadioReceiver<Tfreq, const char*>::~RadioReceiver() {}

template <typename Tfreq>
void RadioReceiver<Tfreq, const char*>::printInfo() const {
    std::cout << "Partial Specialization (const char* mod):\n";
    std::cout << "Frequency: " << frequency << "\n";
    std::cout << "Sensitivity: " << sensitivity << " uV\n";
    std::cout << "Modulation: " << modulation << " (C-string)\n\n";
}


RadioReceiver<int, std::string>::RadioReceiver(int freq, double sens, std::string mod)
    : frequency(freq), sensitivity(sens), modulation(mod) {}

RadioReceiver<int, std::string>::~RadioReceiver() {}

void RadioReceiver<int, std::string>::printInfo() const {
    std::cout << "Full Specialization (int, std::string):\n";
    std::cout << "Frequency: " << frequency << " MHz\n";
    std::cout << "Sensitivity: " << sensitivity << " uV\n";
    std::cout << "Modulation: " << modulation << " (std::string)\n\n";
}

template class RadioReceiver<float, const char*>;
template class RadioReceiver<double, const char*>;
template class RadioReceiver<int, const char*>;
