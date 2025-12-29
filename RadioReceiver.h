#ifndef RADIO_RECEIVER_H
#define RADIO_RECEIVER_H

#include <iostream>
#include <string>


template <typename T>
class RadioReceiver {
protected:
    T frequency;
    double sensitivity;
    std::string modulation;

public:
    RadioReceiver(T freq, double sens, const std::string& mod);
    ~RadioReceiver();

    void printInfo() const;
};

template <>
class RadioReceiver<double> {
private:
    double frequency;
    double sensitivity;
    std::string modulation;

public:
    RadioReceiver(double freq, double sens, const std::string& mod);
    ~RadioReceiver();

    void printInfo() const;
};

template <>
class RadioReceiver<int> {
private:
    int frequency;
    double sensitivity;
    std::string modulation;

public:
    RadioReceiver(int freq, double sens, const std::string& mod);
    ~RadioReceiver();

    void printInfo() const;
};

#endif
