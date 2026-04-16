#include "Line.h"
#include <exception>

using namespace std;

void func() throw() {
    throw bad_exception();
}

int main() {

    cout << "Size without pack: " << sizeof(Line) << endl;

    try {
        Line l1 = makeLine(2, 3);
        cout << l1 << endl;

        cout << "Root: " << l1.root() << endl;

        ++l1;
        l1++;
        cout << l1 << endl;

        cout << string(l1) << endl;

        try {
            Line l2(0, 1);
        }
        catch (invalid_argument e) {
            cout << "invalid_argument: " << e.what() << endl;
        }

        try {
            l1.setFirst(0);
        }
        catch (const invalid_argument& e) {
            cout << "MyException: " << e.what() << endl;
        }

        try {
            throw new CustomException("Pointer exception");
        }
        catch (CustomException* e) {
            cout << "CustomException*: " << e->message << endl;
            delete e;
        }

        try {
            func();
        }
        catch (bad_exception& e) {
            cout << "Caught bad_exception" << endl;
        }

    }
    catch (exception& e) {
        cout << "General error: " << e.what() << endl;
    }

    return 0;
}