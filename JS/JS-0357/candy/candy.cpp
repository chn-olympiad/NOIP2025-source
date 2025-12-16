#include <bits/stdc++.h>
#define ll long long

using namespace std;

const int maxn = 1e5+7;
int n, minpos;
ll m, minsum = 2e9+7, sumx, ans;
struct candy{
    int x, y;
}a[maxn];

bool cmp(candy x, candy y){
    return x.x < y.x;
}

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i = 1; i <= n; i++){
        scanf("%d%d", &a[i].x, &a[i].y);
        if(a[i].x + a[i].y < minsum){
            minpos = i;
            minsum = a[i].x + a[i].y;
        }
    }
    for(int i = 1; i <= n; i++)
        if(a[i].x <= minsum / 2)
            sumx += 1ll * a[i].x;
    if(m >= sumx){
        ll cha = m - sumx;
        m -= cha / minsum * minsum, ans += cha / minsum * 2;
    }
    ll tmp = m - minsum, ans2 = ans + 2;
    sort(a+1, a+n+1, cmp);
    for(int i = 1; i <= n && m >= a[i].x; i++){
        m -= a[i].x;
        ans++;
    }
    if(tmp < 0) ans2 = 0;
    else{
        for(int i = 1; i <= n && tmp >= a[i].x; i++){
            tmp -= a[i].x;
            ans2++;
        }
    }
    if(ans2 > ans) ans = ans2;
    printf("%lld", ans);
    return 0;
}

