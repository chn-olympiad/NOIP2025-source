#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define pi pair<ll, ll>
#define fi first
#define se second
#define N 111111
#define inf 20000000000
ll n, m, x[N], y[N], t = 0x3f3f3f3f3f3f3f3f, k, ans;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%lld%lld", &n, &m);
    for(int i = 1 ; i <= n ; i++){
        scanf("%lld%lld", &x[i], &y[i]);
        t = min(t, x[i] + y[i]);
    }
    sort(x + 1, x + 1 + n);
    x[n + 1] = inf;
    k = ans + (m / t) * 2;
    for(int i = 1 ; i <= n ; i++){
        x[i] += x[i - 1];
        if(x[i] > m)
            continue;
        //cerr << x[i] << " \n"[i == n];
        k = max(k, ans + ((m - x[i]) / t) * 2 + i);
    }
    printf("%lld\n", k);
    return 0;
}
/*
g++ "JS-0347/candy.cpp" -o "candy.sh" -O2 -std=c++14 
//*/
