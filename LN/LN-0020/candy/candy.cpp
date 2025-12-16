#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,inf=1e18;
int n,m,cnt,mn=inf,ans;
int x[N],y[N],b[N];
void figue(int sum,int k){
    if(m<sum)  return;
    int res=m-sum;
    int g=res/(x[mn]+y[mn]);
    res-=g*(x[mn]+y[mn]);
    int gg=k+g*2;
    if(res>=x[mn])  gg++;
    ans=max(ans,gg);
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(mn==inf||(x[i]+y[i]<x[mn]+y[mn]||(x[i]+y[i]==x[mn]+y[mn]&&x[i]<x[mn]))){
            mn=i;
        }
    }
    for(int i=1;i<=n;i++){
        if(i==mn)  continue;
        b[++cnt]=x[i];
    }
    sort(b+1,b+1+cnt);
    int sum=0;
    figue(0,0);
    for(int i=1;i<=cnt;i++){
        sum+=b[i];
        if(sum>m)  break;
        figue(sum,i);
    }
    cout<<ans;
}