#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int n,m,a[N],b[N],ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i=1;i<=n;i++){
        int x,y;
        scanf("%lld%lld",&x,&y);
        a[i]=x+y;b[i]=x;
    }
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    ans=(m/a[1])<<1;
    for(int i=1;i<=n;i++)
        m-=b[i],
        ans=max(ans,i+((m/a[1])<<1));
    printf("%lld\n",ans);
    return 0;
}