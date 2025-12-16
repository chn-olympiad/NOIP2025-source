#include<bits/stdc++.h>
using namespace std;
#define int long long
// #define DEBUG
#define rep(i, a, b) for(int i = (a) ; i <= (b) ; i++)
const int N = 2e6 + 10;
void read(int &x){
    int f = 1;
    x = 0;
    char ch = getchar();
    while(ch < '0' || ch > '9')
        f = (ch == '-' ? -1 : 1), ch = getchar();
    while(ch >= '0' && ch <= '9')
        x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
    x *= f;
}
int n, a[N];
int ans[N];
int q;
int sum[N];
signed main(){
    #ifndef DEBUG
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    #endif 
    read(n);
    rep(i, 1, n){
        read(a[i]);
        sum[i] = sum[i - 1] + a[i];
    }
    read(q);
    rep(i, 1, q){
        int from, to;
        read(from), read(to);
        rep(j, 1, n) ans[i] = LLONG_MIN;
        unsigned long long res = 0;
        rep(j, 1, n){
            rep(k, j, n){
                if(k - j + 1 >= from && k - j + 1 <= to){
                    rep(l, j, k){
                        ans[l] = max(ans[l], sum[k] - sum[j - 1]);
                    }
                }
            }
        }
        rep(j, 1, n)
            res ^= (unsigned long long)ans[j] * (unsigned long long)j;
        printf("%lld\n", res);
    }
    return 0;
}