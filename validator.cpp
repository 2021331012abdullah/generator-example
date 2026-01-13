#include <bits/stdc++.h>
#include "testlib.h"
using namespace std;

int main(int argc, char* argv[]) {
    registerValidation(argc, argv);
    int tcase = inf.readInt(1, 100000, "tcase");
    inf.readEoln();

    for (int i = 0; i < tcase; i++) {
        setTestCase(i + 1);
        int x = inf.readInt(1, 100, "x");
        inf.readSpace();
        int h = inf.readInt(1, 100, "h");
        inf.readSpace();
        int m = inf.readInt(1, 100, "m");
        inf.readSpace();
        int s = inf.readInt(1, 100, "s");
        inf.readEoln();
    }

    inf.readEof();
}