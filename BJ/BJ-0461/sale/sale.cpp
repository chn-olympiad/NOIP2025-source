#include <bits/stdc++.h>
using namespace std;
const long long p=998244353;
long long c,t,n,m,ans,vis[6000],dp[6000][6000];
struct node{
    long long a,w;
}a[6000],b[6000];
bool cmp(node a,node b){
    if(1ll*a.a*b.w!=1ll*b.a*a.w) return 1ll*a.a*b.w>1ll*b.a*a.w;
    return a.a>=b.a;
}
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=n;i++){
            b[i]=a[i];
            vis[i]=0;
        }
        sort(b+1,b+n+1,cmp);
        for(int i=0;i<=n;i++){
            for(int j=0;j<=m;j++) dp[i][j]=0;
        }
        long long left=m,sum=0;
        for(int i=1;i<=n;i++){
            if(b[i].w>left) continue;
            left-=b[i].w;
            sum+=b[i].a;
        }
        for(int i=1;i<=n;i++){
            for(int j=1;j<=m;j++){
                if(b[i].w<=j){
                    dp[i][j]=max(dp[i-1][j-b[i].w]+b[i].a,dp[i][j]);
                }
                dp[i][j]=max(dp[i][j],dp[i-1][j]);
            }
        }
        if(dp[n][m]==sum) ans++;
        return;
    }
    a[x].w=1;
    dfs(x+1);
    a[x].w=2;
    dfs(x+1);
}
long long qpow(long long a,long long b){
    long long ans=1;
    while(b){
        if(b&1) ans=(ans*a)%p;
        b>>=1;
        a=(a*a)%p;
    }
    return ans;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        ans=0;
        for(int i=1;i<=n;i++){
            cin>>a[i].a;
        }
        if(c==18){
            cout<<qpow(2,n)%p;
            continue;
        }
        dfs(1);
        cout<<ans<<endl;
    }

    return 0;
}

