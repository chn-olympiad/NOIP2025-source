#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=100005;
int n,m;
int x[N],y[N];
int mn;
main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    mn=2e9;
    for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]),mn=min(mn,x[i]+y[i]);
    sort(x+1,x+1+n);
    int ans=0;
    for(int i=0,sum=0;i<=n;i++,sum+=x[i]){
        if(sum>m) break;
        ans=max(ans,(m-sum)/mn*2+i);
    }
    printf("%lld\n",ans);
}