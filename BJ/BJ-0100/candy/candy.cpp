#include <bits/stdc++.h>
#define mp make_pair
using namespace std;
using pii = pair<int,int>;
using ll = long long;
const int MAXN = 1e5 + 5;
int n;
ll m;
int a[MAXN],b[MAXN];
pii srta[MAXN];

int main(){
    #ifndef kevin
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    #endif
    scanf("%d%lld",&n,&m);
    pii minval = {INT_MAX,INT_MAX};
    for (int i = 1;i <= n;i ++){
        scanf("%d%d",a + i,b + i);
        srta[i] = {a[i],i};
        minval = min(minval,mp(a[i] + b[i],i));
    }
    // printf("minval %d %d\n",minval.first,minval.second);
    ll cnt = 2 * (m / minval.first);
    m %= minval.first;
    bool rev = false;
    if (a[minval.second] <= m){
        cnt ++;
        m -= a[minval.second];
        rev = true;
    }
    ll ans = cnt;
    sort(srta + 1,srta + n + 1);
    int chos = 0;
    for (int i = 1;i <= n;i ++){
        if (srta[i].second == minval.second)continue;
        chos ++;
        cnt ++;
        m -= srta[i].first;
        while (cnt > chos && m < 0){
            cnt --;
            if (rev)m += a[minval.second];
            else m += b[minval.second];
            rev ^= 1;
        }
        if (m < 0)continue;
        ans = max(ans,cnt);
        // printf("i %d cnt %d\n",i,cnt);
    }
    printf("%lld\n",ans);
    return 0;
}