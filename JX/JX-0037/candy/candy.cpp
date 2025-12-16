#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+2;
int x[N],y[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    ll m,ans=0,s=0;
    int n,p=0;
    cin>>n>>m;
    x[0]=y[0]=1e9;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[p]+y[p]>x[i]+y[i]) p=i;
        else if(x[p]+y[p]==x[i]+y[i]&&x[p]>x[i]) p=i;
    }
    ll t=x[p]+y[p];
    sort(x+1,x+1+n);
    ans=max(ans,m/t*2ll);
    for(int i=1;i<=n;i++){
        s=s+x[i],ans=max(ans,i+(m-s)/t*2ll);
    }
    cout<<ans<<'\n';
    return 0;
}