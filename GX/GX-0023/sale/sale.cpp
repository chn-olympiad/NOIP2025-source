#include<bits/stdc++.h>
#define lowbit(x) ((x)&-(x))
#define MOD 998244353
using namespace std;
int c,t,n,m,a[10001];
long long ans;
struct dd{
    int w,v;
    dd(){}
    dd(int W,int V){
        w=W;
        v=V;
    }
}f[10001],k[10001];
bool cmp(dd x,dd y){
    if(1.0*x.v/x.w!=1.0*y.v/y.w)
        return 1.0*x.v/x.w>1.0*y.v/y.w;
    return x.v>y.v;
}
void dfs(int x){
    if(x>n){
        for(int i=1;i<=n;i++)
            k[i]=f[i];
        sort(k+1,k+n+1,cmp);
        int tot=m,mi=0x7fffffff;
        for(int i=1;i<=n;i++){
            mi=min(mi,k[i].v);
            if(m==1 && k[i].w==2 && k[i].v>mi){
                ans=(ans-1+MOD)%MOD;
                break;
            }
        }
        return;
    }
    f[x]=dd(1,a[x]);
    dfs(x+1);
    f[x]=dd(2,a[x]);
    dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        ans=1;
        for(int i=1;i<=n;i++){
            ans=(ans*2)%MOD;
            scanf("%d",a+i);
        }
        dfs(1);
        printf("%lld\n",ans);
    }
    return 0;
}

