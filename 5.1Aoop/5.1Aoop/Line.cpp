#include "Line.h"

CustomException::CustomException(string msg) : message(msg) {}

MyException::MyException(string msg) : invalid_argument(msg) {}

Line::Line() : first(1), second(0) {}

Line::Line(double A, double B) {
    if (A == 0)
        throw invalid_argument("A cannot be 0");
    first = A;
    second = B;
}

Line::Line(const Line& other) {
    first = other.first;
    second = other.second;
}

double Line::getFirst() const { return first; }
double Line::getSecond() const { return second; }

void Line::setFirst(double A) {
    if (A == 0)
        throw MyException("A cannot be 0");
    first = A;
}

void Line::setSecond(double B) {
    second = B;
}

void Line::Init(double A, double B) {
    if (A == 0)
        throw CustomException("Init error: A = 0");
    first = A;
    second = B;
}

void Line::Read() {
    cout << "Enter A: ";
    cin >> first;
    cout << "Enter B: ";
    cin >> second;

    if (first == 0)
        throw invalid_argument("Input error: A = 0");
}

void Line::Display() const {
    cout << "y = " << first << "x + " << second << endl;
}

double Line::root() const {
    if (first == 0)
        throw logic_error("A = 0");
    return -second / first;
}

Line& Line::operator=(const Line& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

Line& Line::operator++() {
    ++first;
    return *this;
}

Line Line::operator++(int) {
    Line temp(*this);
    second++;
    return temp;
}

Line& Line::operator--() {
    --first;
    return *this;
}

Line Line::operator--(int) {
    Line temp(*this);
    second--;
    return temp;
}

Line::operator string() const {
    return "y = " + to_string(first) + "x + " + to_string(second);
}

ostream& operator<<(ostream& out, const Line& l) {
    out << "y = " << l.first << "x + " << l.second;
    return out;
}

istream& operator>>(istream& in, Line& l) {
    in >> l.first >> l.second;
    if (l.first == 0)
        throw invalid_argument("Operator>>: A = 0");
    return in;
}

Line makeLine(double A, double B) {
    if (A == 0) {
        cout << "Error: A = 0" << endl;
        exit(1);
    }
    return Line(A, B);
}