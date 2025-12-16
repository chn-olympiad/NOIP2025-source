#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 123456;
int T, n, cnt=0, ans=0;
ll a[N], b[N], bmin, c[N], m;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    scanf("%d%lld", &n, &m);
    for(int i=1;i<=n;i++){
        scanf("%lld%lld", &a[i], &b[i]);
        b[i] += a[i];
    }
    bmin = 1ll<<61;
    for(int i=1;i<=n;i++){
        bmin = min(b[i], bmin);
    }
    for(int i=1;i<=n;i++){
        if(a[i]*2<=bmin){
            cnt++;
            c[cnt] = a[i];
        }
    }
    sort(c+1, c+cnt+1);
    for(int i=1;i<=cnt;i++){
        if(m>=c[i]){
            ans++;
            m -= c[i];
        }
    }
    ans += max(2*(m/bmin), 2*((m+c[cnt])/bmin)-1);
    printf("%d", ans);
    return 0;
}