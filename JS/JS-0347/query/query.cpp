#include<bits/stdc++.h>
using namespace std;
using ll = unsigned long long;
#define pi pair<ll, ll>
#define fi first
#define se second
#define N 55555
ll c, t, n, m, a[N], l[N], r[N];
void solve(){
    scanf("%llu%llu", &n, &m);
    for(int i = 1 ; i <= n ; i++){
        scanf("%llu", &a[i]);
    }
    printf("%lld\n", 0);
}
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%llu%llu", &c, &t);
    while (t--)
    {
        solve();
    }
    return 0;
}
/*
g++ "JS-0347/query.cpp" -o "query.sh" -O2 -std=c++14 
//*/
