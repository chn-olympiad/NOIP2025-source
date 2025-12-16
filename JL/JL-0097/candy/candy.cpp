#include<bits/stdc++.h>
#define ll long long
#define inf 0x3f3f3f3f3f3f3f3f
using namespace std;
const int N=1e5+10;
int n;ll m,a[N];
bool vis[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    ll mi=inf;
    for(int i=1,x;i<=n;i++){
        scanf("%lld%d",a+i,&x);
        mi=(mi<a[i]+x?mi:a[i]+x);
    }
    sort(a+1,a+n+1);
    ll ans=m/mi*2;
    for(int i=1;i<=n&&m>=a[i];i++)
        m-=a[i],ans=max(ans,i+m/mi*2);
    printf("%lld\n",ans);
    return 0;
}