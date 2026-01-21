#ifndef RADIO_RECEIVER_H
#define RADIO_RECEIVER_H

#include <iostream>
#include <string>


template <typename Tfreq, typename Tmod>
class RadioReceiver {
protected:
    Tfreq frequency;
    double sensitivity;
    Tmod modulation;

public:
    RadioReceiver(Tfreq freq, double sens, Tmod mod);
    ~RadioReceiver();

    void printInfo() const;
};


template <typename Tfreq>
class RadioReceiver<Tfreq, const char*> {
private:
    Tfreq frequency;
    double sensitivity;
    const char* modulation;

public:
    RadioReceiver(Tfreq freq, double sens, const char* mod);
    ~RadioReceiver();

    void printInfo() const;
};


template <>
class RadioReceiver<int, std::string> {
private:
    int frequency;
    double sensitivity;
    std::string modulation;

public:
    RadioReceiver(int freq, double sens, std::string mod);
    ~RadioReceiver();

    void printInfo() const;
};

#endif
