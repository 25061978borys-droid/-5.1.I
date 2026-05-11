#include "LongLong.h"
#include <sstream>
#include <stdexcept>

LongLong::LongLong() : high(0), low(0) {}
LongLong::LongLong(long h, unsigned long l) : high(h), low(l) {}

LongLong::LongLong(const std::string& s) {
    try {
        size_t pos;
        high = std::stol(s, &pos);
        low = std::stoul(s.substr(pos));
    }
    catch (...) {
        throw std::invalid_argument("Error: Invalid string format for LongLong");
    }
}

LongLong::LongLong(const LongLong& other) : high(other.high), low(other.low) {}

LongLong& LongLong::operator=(const LongLong& other) {
    high = other.high;
    low = other.low;
    return *this;
}

// Унарні операції (інкремент)
LongLong& LongLong::operator++() {
    if (low == 0xFFFFFFFF) { high++; low = 0; }
    else low++;
    return *this;
}

LongLong LongLong::operator++(int) {
    LongLong temp(*this);
    ++(*this);
    return temp;
}

LongLong::operator std::string() const {
    std::stringstream ss;
    ss << high << " " << low;
    return ss.str();
}

// Бінарна операція
LongLong operator+(const LongLong& a, const LongLong& b) {
    unsigned long l = a.low + b.low;
    long h = a.high + b.high + (l < a.low ? 1 : 0);
    return LongLong(h, l);
}

std::ostream& operator<<(std::ostream& out, const LongLong& obj) {
    out << (std::string)obj;
    return out;
}

std::istream& operator>>(std::istream& in, LongLong& obj) {
    std::cout << "Enter High (long): "; in >> obj.high;
    std::cout << "Enter Low (unsigned long): "; in >> obj.low;
    return in;
}
