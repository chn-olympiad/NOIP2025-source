#include<bits/stdc++.h>
using namespace std;
int main()
{
    system("g++ -o a a.cpp -O2");
    system("g++ -o b b.cpp -O2");
    system("g++ -o d d.cpp -O2");
    for(int i=1;;i++)
    {
        cout<<i<<"\n";
        system("./d >a.in");
        system("./a <a.in >a.out");
        system("./b <a.in >b.out");
        if(system("diff a.out b.out")) break;
    }
}