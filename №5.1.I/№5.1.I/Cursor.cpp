#include "Cursor.h"
#include <sstream>

Cursor::Cursor() : LongLong(), y(), view("horizontal"), size(1), visible(true) {}

Cursor::Cursor(long xh, unsigned long xl, long yh, unsigned long yl, std::string v, int s)
    : LongLong(xh, xl), y(yh, yl), visible(true) {
    SetView(v);
    SetSize(s);
}

void Cursor::SetSize(int s) {
    if (s < 1 || s > 15) throw std::out_of_range("Cursor size must be between 1 and 15");
    size = s;
}

void Cursor::SetView(std::string v) {
    if (v != "horizontal" && v != "vertical") throw std::invalid_argument("Invalid cursor view type");
    view = v;
}

Cursor::operator std::string() const {
    std::stringstream ss;
    ss << "Cursor Info: X[" << LongLong::GetHigh() << ":" << LongLong::GetLow()
        << "], Y[" << std::string(y) << "], View: " << view
        << ", Size: " << size << (visible ? " (Visible)" : " (Hidden)");
    return ss.str();
}

std::ostream& operator<<(std::ostream& out, const Cursor& obj) {
    out << (std::string)obj;
    return out;
}

std::istream& operator>>(std::istream& in, Cursor& obj) {
    LongLong tempX, tempY;
    std::string v;
    int s;
    std::cout << "Coordinates X:\n"; in >> tempX;
    std::cout << "Coordinates Y:\n"; in >> tempY;
    std::cout << "View (horizontal/vertical): "; in >> v;
    std::cout << "Size (1-15): "; in >> s;

    obj.SetHigh(tempX.GetHigh());
    obj.SetLow(tempX.GetLow());
    obj.y = tempY;
    obj.SetView(v);
    obj.SetSize(s);
    return in;
}