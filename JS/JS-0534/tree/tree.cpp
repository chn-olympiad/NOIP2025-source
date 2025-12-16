#include<bits/stdc++.h>
using namespace std;
int t,n,p[8191],ans,m,a[8191];
long long hv[8191];
int gt(){int cnt=0;
    for(int i=n;i;i--)hv[i]|=(1<<a[i]),hv[p[i]]|=hv[i];
    for(int i=1;i<=n;i++){
    //    cout<<cnt<<" "<<hv[i]<<"\n";
        while(hv[i]&1)hv[i]>>=1,cnt++;
    }return cnt;
}
void dfs(int d){
    if(d==n){ans=max(ans,gt());return;}
    for(int i=0;i<=n;i++)a[d+1]=i,dfs(d+1);
}
int main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
cin>>t;
while(t--){
    cin>>n>>m,ans=0;
    memset(hv,0,sizeof hv);
    for(int i=2;i<=n;i++)cin>>p[i];
    if(m==n-1)cout<<(n*n+n)/2<<"\n";
    else dfs(0),cout<<ans<<"\n";
}
    return 0;
}
