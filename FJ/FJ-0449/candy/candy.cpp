#include<bits/stdc++.h>
using namespace std;

const int N = 1e5 + 5;
typedef long long LL;

struct Node{
    int a, b;
}w[N];

int v[N], cnt;
bool st[N];

int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    int n; LL m;
    scanf("%d%lld", &n, &m);

    LL mn = 2e9 + 5;

    for(int i = 1; i <= n; i ++){
        scanf("%d%d", &w[i].a, &w[i].b);
        mn = min(mn, (LL)w[i].a + w[i].b);
    }

    for(int i = 1; i <= n; i ++){
        if(w[i].a * 2 < mn){
            st[i] = 1;
            v[++ cnt] = w[i].a;
        }
    }

    sort(v + 1, v + cnt + 1);

    for(int i = 1; i <= cnt; i ++){
        m -= v[i];
        if(m < 0){
            printf("%d\n", i - 1);
            return 0;
        }
    }

    LL ans = cnt;
    LL t = m / mn;
    ans += 2 * t;
    m -= t * mn;

    bool tt = 0;
    for(int i = 1; i <= n; i ++){
        if(st[i])tt |= (w[i].b <= m);
        else tt |= (w[i].a <= m);
    }

    if(tt)ans ++;
    else if(cnt && m + v[cnt] >= mn)ans ++;

    printf("%lld\n", ans);

    return 0;
}