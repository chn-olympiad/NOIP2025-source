#include <bits/stdc++.h>
#define N 2002
#define ll long long
using namespace std;
int c,t,n,m;ll a[N],dp[N][N];
struct node{int c;ll w;}b[N];
bool operator <(node a,node b){return a.w>b.w;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)  cin>>a[i];
        ll ans=0;
        for(int i=0;i<(1<<n);i++){
            for(int j=1;j<=n;j++){
                if((i>>(j-1))&1)  b[j]={1,a[j]*2};
                else  b[j]={2,a[j]};
            }
            ll res=0,m1=m;
            sort(b+1,b+n+1);
            for(int k=1;k<=n;k++){
                if(m1<b[k].c)  continue;
                m1-=b[k].c;
                if(b[k].c==1)  b[k].w>>=1;
                res+=b[k].w;
            }
            for(int j=1;j<=n;j++){
                if((i>>(j-1))&1)  b[j]={1,a[j]};
                else  b[j]={2,a[j]};
                // cout<<b[j].c<<" "<<b[j].w<<"\n";
            }
            for(int k=1;k<=n;k++){
                for(int l=1;l<=m;l++){
                    if(l<b[k].c)  dp[k][l]=dp[k-1][l];
                    else  dp[k][l]=max(dp[k-1][l],dp[k-1][l-b[k].c]+b[k].w);
                }
            }
            // cout<<res<<""
            if(res==dp[n][m])  ans++;
            // cout<<res<<" "<<dp[n][m]<<"\n";
            // if(!flg){
            //     cout<<i<<"\n";
            //     ans++;
            // }
        }
        cout<<ans<<"\n";
    }
    return 0;
}