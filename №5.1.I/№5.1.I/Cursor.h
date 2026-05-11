#pragma once
#include "LongLong.h"

class Cursor : public LongLong {
    LongLong y;
    std::string view; // horizontal / vertical
    int size;         // 1-15
    bool visible;
public:
    Cursor();
    Cursor(long xh, unsigned long xl, long yh, unsigned long yl, std::string v, int s);

    void SetSize(int s);
    void SetView(std::string v);

    void Hide() { visible = false; }
    void Restore() { visible = true; }

    operator std::string() const;
    friend std::ostream& operator << (std::ostream& out, const Cursor& obj);
    friend std::istream& operator >> (std::istream& in, Cursor& obj);
};
