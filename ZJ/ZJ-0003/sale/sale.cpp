#include<bits/stdc++.h>
using namespace std;
#define int long long 
const int NN=998244353;
int n,m,a[100100],p[100100],f[5050][5050],g[100100];
void add(int &x,int y){
    x+=y;
    if(x>=NN)x-=NN;
}
void solve(){
    cin>>n>>m;
    for (int i=1;i<=n;i++)
    cin>>a[i];
    sort(a+1,a+n+1);
    reverse(a+1,a+n+1);
    for (int i=0;i<=n;i++)
    for (int j=0;j<=n;j++)f[i][j]=0;
    f[0][0]=1;
    for (int i=1;i<=n;i++){
        // int pp=2*(i-1);
        for (int j=0;j<=i-1;j++)
        add(f[i][j],f[i-1][j]),add(f[i][j+1],f[i-1][j]);
    }
    p[0]=1;
    for (int i=1;i<=n;i++)p[i]=p[i-1]*2%NN;
    if(m==1)return cout<<p[n]<<"\n",void();
    int ans=p[n];a[n+1]=0;
    for (int i=1;i<=n;i++)
    {
        int w=n+1,pre=0;
        for (int k=i-1;k>=1;k--)
        if(a[k]<a[i]+a[i]){
            while(w>=1&&a[w]+a[i]<a[k])pre=(pre+p[max(0ll,n-w)])%NN,w--;
            if(m-k-1>=0&&m-k-1<=n)
            ans=(ans-1ll*f[i-2][m-k-1]*pre)%NN;
            
        }
    }
    ans=(ans+NN)%NN;
    cout<<ans<<"\n";
    // exit(0);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int id,T;
    cin>>id>>T;
    while(T--)solve();
}