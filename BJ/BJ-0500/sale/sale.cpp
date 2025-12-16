#include<bits/stdc++.h>
using namespace std;
const int MAXN=5000+2,mod=998244353;
struct node{
    int a,v;
}t[MAXN];
unsigned long long c,T,n,m,a[MAXN],ans,s[MAXN],v[MAXN],dp[MAXN][2*MAXN+10],sum1,m1,sum2;
bool cmp(node x,node y){
    if(x.a*y.v!=y.a*x.v)
        return x.a*y.v>y.a*x.v;
    return x.a>y.a;
}
void check(){
    sum1=0;m1=m;sum2=0;
    for(int i=1;i<=n;i++){
        t[i].a=a[i];t[i].v=v[i];
    }
    sort(t+1,t+n+1,cmp);
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++)
            dp[i][j]=0;
    }
    dp[1][0]=0;dp[1][t[1].v]=t[1].a;
    for(int i=1;i<=n;i++){
        if(m1>=t[i].v){
            m1-=t[i].v;
            sum1+=t[i].a;
        }
    }
    for(int i=2;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(j>=t[i].v)
                dp[i][j]=max(dp[i-1][j],dp[i-1][j-t[i].v]+t[i].a);
            else
                dp[i][j]=dp[i-1][j];
        }
    }
    for(int i=1;i<=m;i++){
        sum2=max(sum2,dp[n][i]);
    }
    if(sum1==sum2)
        ans++;
}
void dfs(int now){
    if(now>n){
        check();
        return;
    }
    v[now]=1;
    dfs(now+1);
    v[now]=2;
    dfs(now+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        s[0]=1;
        for(int i=1;i<=n;i++){
            s[i]=(s[i-1]*2)%mod;
        }
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if(c==18){
            cout<<s[n]<<endl;
        }else if(m==2){
            ans=0;
            sort(a+1,a+n+1);
            for(int i=1;i<=n;i++){
                for(int j=i+1;j<=n;j++){
                    if(a[n]<2*a[j]&&a[n]>a[i]+a[j]){
                        ans=(ans+s[i-1])%mod;
                    }
                }
            }
            for(int i=1;i<=n;i++){
                if(a[i]!=a[n]&&2*a[i]>a[n])
                    ans=(ans+1)%mod;
            }
            cout<<(s[n]-ans+mod)%mod<<endl;
        }else{
            ans=0;
            dfs(1);
            cout<<ans<<endl;
        }
    }
    return 0;
}
