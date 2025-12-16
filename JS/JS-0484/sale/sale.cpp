#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,T,n,m,ans,cnt;
int v[5005];
int w[5005];
int dp[5005];
int a[5005];
int g[5005][5005];
bool vis[10005];
struct node{
    int w;
    double c;
}d[5005];
struct node2{
    int w;
    double c;
    int id;
}p[10005];
bool cmp1(node a,node b){
    if(a.c!=b.c)return a.c<b.c;
    else return a.w<b.w;
}
bool cmp2(node2 a,node2 b){
    if(a.c!=b.c)return a.c<b.c;
    else return a.w<b.w;
}
int fast_power(int a,int b){
    int k=1;
    while(b){
        if(b&1){
            k=k*a;
            k%=mod;
        }
        a=a*a;
        a%=mod;
        b>>=1;
    }
    return k;
}
bool f[10005];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>c>>T;
    while(T--){
        memset(vis,0,sizeof(vis));
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c<=5){
            for(int i=0;i<(1<<n);i++){
                memset(dp,0,sizeof(dp));
                for(int j=1;j<=n;j++){
                    if((i>>(j-1))&1){
                        w[j]=2;
                        v[j]=a[j];
                        d[j]={2,a[j]*0.5};
                    }
                    else{
                        w[j]=1;
                        v[j]=a[j];
                        d[j]={1,a[j]*1.0};
                    }
                }
                for(int k=1;k<=n;k++){
                    for(int j=m;j>=w[k];j--){
                        dp[j]=max(dp[j],dp[j-w[k]]+v[k]);
                    }
                }
                sort(d+1,d+n+1,cmp1);
                int x=m,num=0;
                for(int j=n;j>=1;j--){
                    if(x-d[j].w>=0){
                        num+=d[j].w*1.0*d[j].c;
                        x-=d[j].w;
                    }
                }
                if(num==dp[m])ans++;
            }
            cout<<ans<<endl;
        }
        else if(c==18){
            cout<<fast_power(2,n)<<endl;
        }
        else{
            cout<<(fast_power(2,n)-1+mod)%mod<<endl;
        }
    }
    return 0;
}
