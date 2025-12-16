#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[5005],b[5005];
int c[5005],dp[55][55];
int n,m,ans,t;
bool cmp(int x,int y){
    if((a[x]*1.0/b[x])==(a[y]*1.0/b[y])){
        if(a[x]==a[y])return x<y;
        return a[x]>a[y];
    }
    return (a[x]*1.0/b[x])>(a[y]*1.0/b[y]);
}
void dfs(int dep){
    if(dep==n+1){
        for(int i=1;i<=n;i++){
            c[i]=i;
        }
        sort(c+1,c+1+n,cmp);
        int cnt=0;
        for(int i=1;i<=n;i++){
            int id=c[i];
            if(m>=b[id]){
                cnt+=a[id];
                m-=b[id];
            }
        }
        m=t;
        int sh=0;
        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                dp[i][j]=dp[i-1][j];
                if(j+b[i]<=m){
                    dp[i][j]=max(dp[i][j],dp[i-1][j+b[i]]+a[i]);
                }
                if(i==n)sh=max(sh,dp[i][j]);
            }
        }
        if(cnt==sh)ans++;
        return ;
    }
    b[dep]=1;
    dfs(dep+1);
    b[dep]=2;
    dfs(dep+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t1;
    cin>>c>>t1;
    while(t1--){
        cin>>n>>m;
        t=m;
        ans=0;
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}
