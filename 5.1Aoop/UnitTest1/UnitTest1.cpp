#include <cassert>
#include <iostream>
#include "../5.1Aoop/Line.h"

using namespace std;

void test_root() {
    Line l1(2, -4);
    double result = l1.root();
    assert(result == 2);

    Line l2(5, 10);
    assert(l2.root() == -2);

    try {
        Line l3(0, 5);
        l3.root();
        assert(false);
    }
    catch (exception& e) {
        assert(true);
    }

    cout << "All tests passed!" << endl;
}