#include <bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
long long x[MAXN], y[MAXN], xy[MAXN], m, ans;
int n;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i=1; i<=n; i++){
        scanf("%lld%lld", &x[i], &y[i]);
        xy[i]=x[i]+y[i];
    }
    sort(x+1, x+n+1);
    sort(xy+1, xy+n+1);
    ans=m/xy[1]*2;
    for(int i=1; i<=n; i++){
        if(m<x[i]){break;}
        m-=x[i];
        ans=max(ans, m/xy[1]*2+i);
    }
    printf("%lld\n", ans);
    return 0;
}
