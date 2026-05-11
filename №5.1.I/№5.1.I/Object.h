#pragma once

class Object {
    static unsigned int count;
public:
    Object();
    virtual ~Object();
    static unsigned int GetCount();
};

