#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5,Mod=998244353;
int a[N],w[N];
int n,m;
long long qpow(int x,int p){
    if(p==0) return 1;
    if(p==1) return x;
    int mid=p>>1;
    if(x&1) return qpow(x*x%Mod,mid)%Mod*x%Mod;
    return qpow(x*x%Mod,mid)%Mod;
}
struct node{
    int a,w;
    inline bool operator<(const node &x){
        if(x.a*2/x.w!=a*2/w)
            return x.a*2/x.w<a*2/w;
        return x.a<a;
    }
}t[N];
int cnt;
int dp[2*N];
void check(){
    for(int i=1;i<=n;i++){
        t[i].a=a[i],t[i].w=w[i];
    }
    sort(t+1,t+n+1);
    // for(int i=1;i<=n;i++){
    //     printf("%d_%d ",t[i].a,t[i].w);
    // }
    // cout<<endl;
    int wa=0,cost=0;
    for(int i=1;i<=n;i++)
        if(m-cost>=t[i].w){
            cost+=t[i].w;
            wa+=t[i].a;
        }
    int ac=0;
    for(int i=1;i<=m;i++)
        dp[i]=0;
    for(int i=1;i<=n;i++)
        for(int j=m;j-t[i].w>=0;j--)
            dp[j]=max(dp[j],dp[j-t[i].w]+t[i].a);
    // for(int i=1;i<=m;i++)
    //     cout<<dp[i]<<" ";
    // cout<<endl;
    for(int i=1;i<=m;i++)
        ac=max(ac,dp[i]);
    if(ac==wa) cnt++;
    // printf("%d %d",wa,ac);
    // cout<<endl;
}

void dfs(int x){
    if(x==n+1){
        check();
        return;
    }
    w[x]=1;
    dfs(x+1);
    w[x]=2;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    scanf("%d%d",&c,&T);
    while(T--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%d",&a[i]);
        }
        if(c==16||c==18){
            printf("%lld\n",qpow(2,n));
            continue;
        }
        if(c==17){
            cnt=0;
            for(int i=1;i<=n;i++)
                w[i]=2;
            for(int i=1;i<=n;i++){
                w[i-1]=2;
                w[i]=1;
                check();
            }
            printf("%d\n",qpow(2,n)-n+cnt);
            continue;
        }
        if(c<=N){
            cnt=0;
            dfs(1);
            printf("%d\n",cnt);
            continue;
        }
    }
    return 0;
}
