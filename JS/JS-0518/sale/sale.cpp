#include<bits/stdc++.h>
using namespace std;
const int N=1e5+520;
int a[N],w[N],vis[N];
int c,t,n,m;
int mod=998244353;
long long ans,maxx;
void dfs(int k){
    ans=0;
    if(k>n){
     //   for(int i=1;i<=n;i++){
      //      cout<<w[i]<<" ";
      //  }
      //  cout<<"\n";
        return;
    }
    for(int i=1;i<=n;i++){
        if(vis[i]==0){
            for(int j=1;j<=2;j++){
                w[k]=j;
                vis[i]=1;
                dfs(k+1);
                vis[i]=0;
            }
        }
    }
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int d=1,b=1,c=1;
       for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            d*=i%mod;
        }
        for(int i=1;i<=m;i++){
            b*=i%mod;
        }
        for(int i=1;i<=abs(m-n);i++){
            c*=i;
        }
        cout<<d*c/b%mod;
    }
    return 0;
}
