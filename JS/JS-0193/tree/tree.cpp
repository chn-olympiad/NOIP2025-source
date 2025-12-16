#include<bits/stdc++.h>
using namespace std;
#define ll long long

const int N = 8010;
ll p[N];
ll add[N];
ll mem[N];
ll ma;
ll cnt = 0;

inline ll read() {
    ll sum = 0;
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

int main() {
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    t = read();
    ll n, m;
    while(t--) {
        n = read();
        m = read();
        memset(p,0,sizeof(p));
        memset(mem,0,sizeof(mem));
        memset(add,0,sizeof(add));
        cnt = 0;
        ma = INT_MIN;
        for (int i = 2; i <= n; i++) {
            cin >> p[i];
            add[p[i]]++;
            if(p[i] == 1) {
                mem[++cnt] = i;
            } else {
                ma = max(add[p[i]],ma);
            }
           
        }
        if(m == 1) {
            cout << n+1 <<'\n';
            continue;
        }
        
        //cout << 111;
        ll ans = 0;
        for (int i = 1; i <= cnt; i++) {
            if(add[mem[i]] == 0) {
                ans += 1;
            } else {
                ans += add[mem[i]] + 2;
            }
        }
        ans += ma+2;
        cout << ans << '\n';
    }
}
/*
g++ tree.cpp -o tree
./tree
5
1 2 3 4 5



21:00
*/