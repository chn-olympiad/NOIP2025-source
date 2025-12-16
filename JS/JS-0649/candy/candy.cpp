#include <bits/stdc++.h>
#define int long long
using namespace std;
int n,m,t = 2e9,ans,flag,I,sum,fst,scd;
pair <int,int> a[100007];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=0;i<n;i++){
        scanf("%lld%lld",&a[i].first,&a[i].second);
        t = min(t,a[i].first + a[i].second);
    }
    sort(a,a+n);
    for(int i=0;i<n;i++) if(a[i].first + a[i].second == t) I = i,fst = a[i].first,scd = a[i].second;
    for(int i=0;i<n;i++){
        if(m < sum) break;
        sum += a[i].first;
        if(I == i) flag = 1;
        if(flag) ans = max(ans,(m - sum) / t * 2 + i + 1 + (scd <= m - sum - (m - sum) / t * t));
        else ans = max(ans,(m - sum) / t * 2 + i + 1);
    }
    printf("%lld\n",max(ans,m/t * 2));
}
