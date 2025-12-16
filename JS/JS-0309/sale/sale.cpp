#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N=;
int exgcd(int a,int b,int&x,int&y) {
    if (!b) return x=1,y=0,a;
    int d=exgcd(b,a%b,y,x);
    return y-=(a/b)*x,d;
}
signed main() {
    memset(h,-1,sizeof h);
    while (T--) {
        memset(h,-1,sizeof h);
        memset(st,0,sizeof st);
    }
    return 0;
}
