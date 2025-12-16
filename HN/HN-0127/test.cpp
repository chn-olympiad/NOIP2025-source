#include<bits/stdc++.h>
using namespace std;
//sudo su
//cd HN-0127/candy
//g++ candy.cpp -o candy -O2 ‐std=c++14 ‐static -Wall && ./candy
void fileop(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}
double Rtime;
void clock_st(){
    Rtime = clock();
}
void output_clock(){
    cerr<<(clock() - Rtime)/CLOCKS_PER_SEC<<'\n';
}
int main(){
    
    fileop();
    cout<<"hello world!"<<endl;
    return 0;
}