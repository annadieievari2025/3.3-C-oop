#pragma once

class Object {
protected:
    static int count;
public:
    Object();
    Object(const Object& other);
    virtual ~Object();

    static int getCount();
};

