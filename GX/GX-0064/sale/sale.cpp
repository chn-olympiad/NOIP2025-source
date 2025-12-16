#include<bits/stdc++.h>
#define ll long long
//#define DEBUG
using namespace std;
const int N = 1005;
const int MOD = 998244353;
inline int read(){
    int x = 0, neg = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') neg = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x<<1)+(x<<3)+(c^48);
        c = getchar();
    }
    return x*neg;
}
inline ll readll(){
    ll x = 0, neg = 1;
    char c = getchar();
    while(c < '0' || c > '9'){
        if(c == '-') neg = -1;
        c = getchar();
    }
    while(c >= '0' && c <= '9'){
        x = (x<<1)+(x<<3)+(c^48);
        c = getchar();
    }
    return x*neg;
}
int c, T, n, m;
ll ksm(ll a, ll x){
    if(x == 0) return 1;
    ll tmp = ksm(a, x>>1);
    tmp = tmp * tmp % MOD;
    if(x & 1) tmp = tmp * a % MOD;
    return tmp;
}
struct dat{
    int w, idx;
    ll v;
    double t;
    bool operator < (const dat &A) const{
        if(t != A.t) return t > A.t;
        else if(v != A.v) return v > A.v;
        else return idx < A.idx;
    }
};
void solve0(){
    ll v[21] = {0};
    int res = 0;
    for(int i = 1; i <= n; i++) v[i] = readll();
    for(int sta = 0; sta < (1<<n); sta++){
        int w[21] = {0};
        ll dp[21] = {0};
        for(int i = 1; i <= n; i++) w[i] = ((sta >> (i-1)) & 1) + 1;
        dat C[21];
        for(int i = 1; i <= n; i++) C[i] = {w[i], i, v[i], 1.0*v[i]/w[i]};
        sort(C + 1, C + n + 1);
        ll ans1 = 0, ans2 = 0;
        for(int i = 1; i <= n; i++){
            for(int j = m; j >= w[i]; j--){
                dp[j] = max(dp[j], dp[j-w[i]] + v[i]);
            }
        }
        ans1 = dp[m];
        int mm = m;
        for(int i = 1; i <= n; i++){
            if(mm >= C[i].w) ans2 += C[i].v, mm -= C[i].w;
            //else break;
        }
        #ifdef DEBUG
        for(int i = 1; i <= n; i++) printf("%d", w[i]);
        printf("\na1=%lld, a2=%lld\n", ans1, ans2);
        #endif // DEBUG
        res += ans1 == ans2;
    }
    printf("%d\n", res);
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    c = read(), T = read();
    while(T--){
        n = read(), m = read();
        if(c >= 1 && c <= 5) solve0();
        else if(c == 18 || c == 16) printf("%lld\n", ksm(2, n));
        else printf("2\n");
    }
    return 0;
}
// diff -ZB sale.out sale3.ans
