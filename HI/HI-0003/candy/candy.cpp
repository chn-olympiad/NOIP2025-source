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
const int maxn = 1e5+5;
ll T, N, M, K, Q;
ll a[maxn][5];
bool vis[maxn];
priority_queue<ll, vector<ll>, greater<ll> > q;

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

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    read(N); read(M);

    ll minsum = LLINF;
    for (int i = 1; i <= N; i++){
        read(a[i][0]); read(a[i][1]);
        minsum = min(minsum, a[i][0]+a[i][1]);
    }

    ll res = 0;
    for (int i = 1; i <= N; i++){
        if (a[i][0] <= minsum / 2){
            vis[i] = 1;
            q.push(a[i][0]);
        }
    }

    ll maxval = 0;
    while (M && !q.empty()){
        ll x = q.top(); q.pop();
        M -= x;
        res++;
        maxval = max(maxval, x);
//        printf("x=%lld\n", x);
    }

//    printf("maxval=%lld\n", maxval);

    res += (M/minsum) * 2;
    M %= minsum;


    if (M + maxval >= minsum){
        res++;
    }else if (q.empty()){
        for (int i = 1; i <= N; i++){
            if (a[i][vis[i]] <= M){
                res++;
                break;
            }
        }
    }

    printf("%lld\n", res);


    return 0;
}

















