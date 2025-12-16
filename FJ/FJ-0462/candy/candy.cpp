#include<bits/stdc++.h>
#define LL long long
#define fi first
#define se second
using namespace std;

const int N=1e5+10;
int n,h=2e9; 
LL m,ans;
pair<int,int>a[N];

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++)scanf("%d%d",&a[i].fi,&a[i].se),h=min(h,a[i].fi+a[i].se);
    sort(a+1,a+n+1);
    for(int i=0;i<=n;i++){
        m-=a[i].fi;
        ans=max(ans,i+m/h*2);
    }
    printf("%lld\n",ans);
    return 0;
}