#include <iostream>
#include <cstdio>
#include <algorithm>
#include <cstring>
#include <cmath>
#include <stack>
#include <queue>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
typedef long double lf;
const int INF = 1e9+7;
const ll LLINF = (ll)1e18+7;
const lf LFINF = (lf)1e18+7;
const int maxn = 5e4+5;
const int maxq = 2e3+5;
const int maxk = 32;
int T, N, M, K, Q;
ll a[maxn*2], pre[maxn*2];
ll STmin[maxn*2][maxk], STmax[maxn*2][maxk], qlen[maxn*2];
ll b[maxn*2], c[maxn*2];
ll dp[maxn*2];

bool inline isdig(const char &ch){
    return ch >= '0' && ch <= '9';
}

template <typename type>
void inline read(type &x){
    x = 0; type f = 1;
    char ch = getchar();
    while (!isdig(ch)){
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdig(ch)) x = x*10+ch-'0', ch = getchar();
    x = x*f;
}

int lowbit(int x){
    return x & -x;
}

void ST_build(){
    for (int i = 0; i <= N*2; i++){
        STmin[i][0] = pre[i];
        STmax[i][0] = pre[i];
    }
    for (int i = 1; (1<<i) <= N*2; i++){
        for (int l = 0, r = (1<<i)-1; r <= N*2; l++, r++){
            STmin[l][i] = min(STmin[l][i-1], STmin[l+(1<<(i-1))][i-1]);
            STmax[l][i] = max(STmax[l][i-1], STmax[l+(1<<(i-1))][i-1]);
        }
    }

    for (int i = 2; i <= N*2; i++){
        qlen[i] = qlen[i-1];
        if (i == lowbit(i)) qlen[i]++;
    }
}

ll ST_min(int l, int r){
    l = max(0, l); r = max(0, r);
    l = min(l, N); r = min(r, N);
//    if (l > r) return -1;

    int k = qlen[r-l+1];
    return min(STmin[l][k], STmin[r-(1<<k)+1][k]);
}

ll ST_max(int l, int r){
    l = max(0, l); r = max(0, r);
    l = min(l, N); r = min(r, N);
    if (l > r) return 0;

    int k = qlen[r-l+1];
    return max(STmax[l][k], STmax[r-(1<<k)+1][k]);
}


void getbc(int l, int r){
    for (int i = 1; i <= N; i++){
        b[i] = pre[i] - ST_min(i-r, i-l);
        c[i] = ST_max(i+l-1, i+r-1) - pre[i-1];
    }
}

pair<int, ll> q[maxn*2];
int head = 1, tail = 0, tmr;
ull slidewin(int L, int R){
    // init
    for (int i = 0; i <= N*2; i++) dp[i] = 0ll;
    head = 1; tail = 0;
    tmr = 0;

    for (int i = L; i <= N; i++){
        tmr++;
        while (head <= tail && q[head].first < tmr-L+1) head++;
        while (head <= tail && q[tail].second < b[i]) tail--;
        q[++tail] = {i, b[i]};
//        printf("b=%lld\n", b[i]);

        dp[i-L+1] = q[head].second;
    }
    for (int i = N-L+1; i <= N; i++) dp[i] = q[head].second;

//    printf ("dp "); for (int i = 1; i <= N; i++) printf("%lld%c", dp[i], i==N?'\n':' ');

    head = 1; tail = 0;
    tmr = 0;
    for (int i = 1; i <= N-L+1; i++){
        tmr++;
        while (head <= tail && q[head].first < tmr-L+1) head++;
        while (head <= tail && q[tail].second < c[i]) tail--;
        q[++tail] = {i, c[i]};

        dp[i] = max(dp[i], q[head].second);
    }
    for (int i = N-L+2; i <= N; i++) dp[i] = max(dp[i], q[head].second);
//    printf ("dp "); for (int i = 1; i <= N; i++) printf("%lld%c", dp[i], i==N?'\n':' ');

    ull res = 0;
    for (int i = 1; i <= N; i++){
        ull x = (ull)dp[i]*i;
        res ^= x;
    }
    return res;
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    read(N);
    for (int i = 1; i <= N; i++){
        read(a[i]);
    }
//    printf("pre");
    for (int i = 1; i <= N*2; i++) pre[i] = pre[i-1] + a[i];
    ST_build();
//    for (int i = 1; i <= N; i++) printf("%lld%c", pre[i], i==N?'\n':' ');

    read(Q);
    for (int i = 1; i <= Q; i++){
        int L, R;
        read(L); read(R);

        getbc(L, R);
//        for (int i = 1; i <= N; i++) printf("%lld%c", b[i], i==N?'\n':' ');
//        for (int i = 1; i <= N; i++) printf("%lld%c", c[i], i==N?'\n':' ');
        ll res = slidewin(L, R);
        printf("%llu\n", res);
    }


    return 0;
}
