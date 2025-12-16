#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
int const N=1e5+3;
int n,num,p=1,mn=2e9;
ll m,ans,sum;
pii a[N];
int main(){
    #ifndef wzh
        freopen("candy.in","r",stdin);
        freopen("candy.out","w",stdout);
    #endif
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;++i){
        scanf("%d%d",&a[i].first,&a[i].second);
        if(a[i].first+a[i].second<mn){
            p=i;
            mn=a[i].first+a[i].second;
        }
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i){
        if(i!=p) sum+=a[i].first,++num;
        if(sum>m) break;
        ll t=(m-sum)/mn,res=m-sum-t*mn;
        ans=max(ans,num+(t<<1)+(res>=a[p].first));
    }
    ll t=m/mn,res=m-t*mn;
    ans=max(ans,(t<<1)+(res>=a[p].first));
    printf("%lld\n",ans);
    return 0;
}
