#include<bits/stdc++.h>
using namespace std;
const int N=5e3+5,mod=998244353;
int c,t;
int n,m;
int a[N],g[N];
long long ans;
struct op{
    int v,w,p;
    bool operator <(const op &X)const{
        if(p!=X.p)return p>X.p;
        else if(a[v]!=a[X.v])return a[v]>a[X.v];
        else return v<X.v;
    }
}b[N];
long long f[85][15];
void dfs(int x){
    if(x==n+1){
        for(int i=1;i<=84;i++)for(int j=1;j<=14;j++)f[i][j]=0;
        for(int i=1;i<=n;i++)b[i].v=i,b[i].w=g[i];
        for(int i=1;i<=n;i++)b[i].p=a[i]*2.0/b[i].w;
        sort(b+1,b+n+1);
        long long q=m,k=0;
        for(int i=1;i<=n;i++)if(q-b[i].w>=0)k+=a[b[i].v],q-=b[i].w;

        for(int i=1;i<=n;i++){
            for(int j=0;j<=m;j++){
                f[i][j]=f[i-1][j];
                if(j>=g[i])f[i][j]=max(f[i-1][j],f[i-1][j-g[i]]+a[i]);
            }
        }

        if(k==f[n][m])ans++;
        ans%=mod;
        return;
    }
    g[x]=1;
    dfs(x+1);
    g[x]=2;
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)scanf("%d",&a[i]);
        ans=0;

        if(m==n*2-1){
           ans=1;
            for(int i=1;i<=n;i++)ans=(ans*2)%mod;
        }else if(m==n*2-2){
            ans=1;
            for(int i=1;i<=n;i++)ans=(ans*2)%mod;
            int maxn=6e8+5,minn=6e8+8;
            for(int i=1;i<=n;i++){
                if(a[i]<=minn)maxn=minn,minn=a[i];
                else if(a[i]<maxn)maxn=a[i];
            }
            if(maxn>minn&&maxn/2<minn)ans--;
            ans=ans%mod;
        }else if(m==0)ans=0;
        else dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}

//I AK IOI!!!
