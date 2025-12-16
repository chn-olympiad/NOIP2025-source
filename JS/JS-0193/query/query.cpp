#include<bits/stdc++.h>
using namespace std;
#define ll long long

__int128 qp(ll a, int b) {
    __int128 ans = 1;
    while(b) {
        if(b&1) {
            ans*=a;
            ans;
        }
        b>>=1;
        a*=a;
    }
    return ans;
}

inline int read() {
    int sum = 0;
    int f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9') {
        if(ch == '-') f = -1;
        ch = getchar();
    }
    while('0' <= ch && ch <= '9') {
        sum = sum * 10 + ch - '0';
        ch = getchar();
    }
    return sum * f;

}
int aa[100000];

int main() {
    //freopen("query.in","r",stdin);
    //freopen("query.out","w",stdout);
    __int128 a;
    a=qp(2,64);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        cin >> aa[i];
    }
    long long ans = 0;
    for (int i = 1; i <= n; i++) {
        ans^=(aa[i]*i%a);
    }
    cout << ans;

}
/*
g++ query.cpp -o query
./query
5
1 2 3 4 5



21:00
*/