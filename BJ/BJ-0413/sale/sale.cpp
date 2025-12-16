#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,t,n,m,a[50010],b[50010],ans,mod=998244353,sq[50010],dp[100010];
double w[50010];
struct node{
    int c,b;
    double w;
    bool friend operator <(node a,node b){
        return a.w<b.w;
    }
}x[50010];
void solve(){
    for(int i=1;i<=sq[n];i++){
        for(int j=1;j<=n;j++){
            if(i&(1<<(j-1)))
                x[j].c=1;
            else
                x[j].c=2;
            x[j].w=-(double)b[j]/x[j].c;
            x[j].b=b[j];//cout<<x[j].c;
        }
        //cout<<"\n";
        sort(x+1,x+1+n);
        int cnt=m,tot=0;
        for(int k=1;k<=n;k++){
            if(cnt<=0)
                break;
            if(cnt<x[k].c)
                continue;
            cnt-=x[k].c;
            tot+=x[k].b;
        }
        memset(dp,0,sizeof(dp));
        for(int k=1;k<=n;k++)
            for(int j=m;j>=0;j--)
                if(j-x[k].c>=0)
                    dp[j]=max(dp[j],dp[j-x[k].c]+x[k].b);
        int res=0;//cout<<tot<<"\n";
        for(int k=0;k<=m;k++)
            res=max(res,dp[k]);
        if(res==tot)
            ans++;

    }
    cout<<ans<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    sq[0]=1;
    for(int i=1;i<=50000;i++){
        sq[i]=sq[i-1]*2%mod;

    }int cnt=0;
    cin>>C>>t;
    while(t--){
        ans=0;
        cin>>n>>m;

        for(int i=1;i<=n;i++){
            cin>>a[i];
            b[i]=0-a[i];
        }
        if(m==n*2-1){
            cout<<sq[n]<<"\n";
            continue;
        }
        sort(b+1,b+1+n);
        for(int i=1;i<=n;i++)
            b[i]=0-b[i];
        if(n<=10){
            solve();
            continue;
        }
    }
    return 0;
}
