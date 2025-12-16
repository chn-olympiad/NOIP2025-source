#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=100005;
int n,m,mn,ans,x[N],y[N],pre[N];

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(i==1)mn=x[i]+y[i];
        else mn=min(mn,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    for(int i=0;i<=n;i++){
        if(i)pre[i]=pre[i-1]+x[i];
        if(pre[i]<=m)ans=max(ans,i+(m-pre[i])/mn*2);
        else break;
    }
    cout<<ans<<'\n';
}
