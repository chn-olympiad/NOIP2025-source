#include <cstdio>
#include <algorithm>

int a[100005];

int main(){
    freopen("candy.in" , "r", stdin );
    freopen("candy.out", "w", stdout);

    int n;

    long long m;

    scanf("%d %lld", &n, &m);

    int mnall = 2e9+7, mnfir = 2e9+7;

    for (int i=1; i<=n; ++i){
        int x, y;
        scanf("%d %d", &x, &y);
        mnall = std::min(mnall, x+y);
        a[i] = x;
    }

    long long res = (m/mnall)*2;

    long long ans = res;

    std::sort(a+1, a+n+1);

    m %= mnall;

    long long sum = 0, lim = m;

    int cnt = 0;

    for (int i=1; i<=n; ++i){
        sum += a[i];
        if (sum > lim){
            ++cnt;
            lim += mnall;
        }
        ans = std::max(ans, res+i-2*cnt);
    }
    
    printf("%lld\n", ans);

    return 0;
}