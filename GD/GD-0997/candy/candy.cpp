#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+5;
ll n,m,mn=INT_MAX,ans,x[N],y[N],vis[N];
int main(){
    freopen("candy.in","r",stdin);freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i],mn=min(mn,x[i]+y[i]);
    sort(x+1,x+n+1);
    for(int i=1;i<=n;i++) if(x[i]*2<mn&&m>=x[i]) m-=x[i],vis[i]=1,++ans;
    ans+=m/mn*2,m%=mn;
    for(int i=1;i<=n;i++) if(x[i]*2>=mn&&m>=x[i]) m-=x[i],vis[i]=1,++ans;
    for(int i=n;i;i--) if(vis[i]&&x[i]+m>=mn) ans+=(x[i]+m)/mn*2-1,m=(x[i]+m)%mn;
    cout<<ans;
    return 0;
}