#include <iostream>
using namespace std;

long myp(int x, int p)
{
    if (p == 0)
        return 1;
    else
        return x * myp(x, p - 1);
}

int main()
{
    int x, p;
    cin >> x >> p;

    cout << myp(x, p);

    return 0;
}


