#include "testlib.h"
using namespace std;



int main(int argc, char* argv[]) {
    registerGen(argc, argv, 1);

    int testnumber = atoi(argv[1]); //generator parameter, helps to categorize cases

    if (testnumber == 0)  //hardcoded sample case
    {
        cout << "1\n2 24 60 60" << "\n";
        return 0;
    }

    int tcase = rnd.next(100000);
    
    cout << tcase <<"\n";

    while (tcase--)
    {
        int x, h, m, s;
        x = rnd.next(1, 100);
        h = rnd.next(1, 100);
        m = rnd.next(1, 100);
        s = rnd.next(1, 100);

        cout << x << " " << h << " " << m << " " << s << "\n";
    }


}