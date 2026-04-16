#ifndef LINE_H
#define LINE_H

#include <iostream>
#include <string>
#include <stdexcept>

using namespace std;

class CustomException {
public:
    string message;
    CustomException(string msg);
};

class MyException : public invalid_argument {
public:
    MyException(string msg);
};

#pragma pack(push, 1)

class Line {
private:
    double first;
    double second;

public:
    Line();
    Line(double A, double B);
    Line(const Line& other);

    double getFirst() const;
    double getSecond() const;

    void setFirst(double A);
    void setSecond(double B);

    void Init(double A, double B);
    void Read();
    void Display() const;

    double root() const;

    Line& operator=(const Line& other);

    Line& operator++();
    Line operator++(int);

    Line& operator--();
    Line operator--(int);

    operator string() const;

    friend ostream& operator<<(ostream& out, const Line& l);
    friend istream& operator>>(istream& in, Line& l);
};

#pragma pack(pop)

Line makeLine(double A, double B);

#endif