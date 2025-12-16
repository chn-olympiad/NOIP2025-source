#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t = 10000;
    while (t--)
    {
        system("./gen");
        system("./bs");
        system("./a.out");
        assert(!system("diff candy.ans candy.out -w"));
        if (t % 100 == 0) printf("Passed #%d\n", 10000 - t);
    }
}