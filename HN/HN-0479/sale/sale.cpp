#include<bits/stdc++.h>
using namespace std;
long long c,t,n,m,a[5010],ans,dp[10010],sum,k,mod=998244353;
struct node{
    long long w,a;
}v[5010],u[5010];
bool cmp(node a,node b){
    if(a.a*10/a.w==b.a*10/b.w){
        return a.a>b.a;
    }
    return a.a*10/a.w>b.a*10/b.w;
}
void dfs(long long step){
    if(step>n){
        for(int i=1;i<=n;i++){
            v[i]=u[i];
        }
        sort(v+1,v+1+n,cmp);
        for(int i=0;i<=m;i++){
            dp[i]=0;
        }
        sum=0,k=m;
        for(int i=1;i<=n;i++){
            if(k>=v[i].w){
                sum+=v[i].a;
                k-=v[i].w;
            }
            for(int j=m;j>=v[i].w;j--){
                dp[j]=max(dp[j],dp[j-v[i].w]+v[i].a);
            }
        }
        ans=(ans+(sum==dp[m]))%mod;
        return;
    }
    u[step].w=1,u[step].a=a[step];
    dfs(step+1);
    u[step].w=2;
    dfs(step+1);
    return;
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(c==18){
            ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%mod;
            }
            cout<<ans<<"\n";
            continue;
        }
        ans=0;
        dfs(1);
        cout<<ans<<"\n";
    }
    return 0;
}
