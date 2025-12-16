#include <bits/stdc++.h>
using namespace std;

typedef long long LL;

const int N = 1e5 + 5;

int n;
LL m, ans = 0LL;

struct Candy
{
    LL x, y;
    int id;
} c[N];

bool cmp(Candy a,Candy b){
    return a.x < b.x;
}

int main()
{
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);

    scanf("%d %lld", &n, &m);

    LL minSum = LLONG_MAX, minX ;
    int minId = 0;
    for (int i = 1; i <= n; i++){
        scanf("%lld %lld", &c[i].x, &c[i].y);
        c[i].id = i;
        if((c[i].x + c[i].y < minSum) ||
           (c[i].x + c[i].y == minSum && c[i].x < minX)){
            minSum = c[i].x + c[i].y;
            minX = c[i].x; minId = i;
        }
    }

    sort(c + 1,c + n + 1,cmp);
    
    LL rate = minSum / 2;
    int cnt = 0;
    for(int i = 1;i <= n;i++){
        if(c[i].x <= rate){
            ans++;
            m -= c[i].x;
            cnt = i;
        }
        else{
            break;
        }
    }

    ans += (m / minSum) * 2;
    m %= minSum;
    
    for(int i = cnt + 1;i <= n;i++){
        if(c[i].x <= m){
            ans++;
            m -= c[i].x;
        }
        else{
            break;
        }
    }
    printf("%lld\n",ans);
    return 0;
}