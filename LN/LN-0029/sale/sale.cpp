#include<bits/stdc++.h>
#define N 5005
#define mod 998244353
#define int long long
using namespace std;
int c,T,a[N],n,m,cv[N];
int bc[N],bd[N],ans,p[N];
struct hhh{int s,q,v;}b[N];
bool cmp(hhh xx,hhh yy){
    if(xx.v==yy.v)return xx.s>yy.s;
    return xx.v>yy.v;
}
bool cmp2(int xx,int yy){return xx>yy;}
int mi(int a,int b){
    int ss=1;
    while(b){
        if(b&1)ss=ss*a%mod;
        a=a*a%mod;b>>=1;
    }return ss;
}
void dfs(int x){
    if(x==n+1){
        int n1=0,n2=0;
        for(int i=1;i<=n;i++){
            b[i].s=a[i],b[i].q=p[i];
            if(p[i]==1)b[i].v=a[i]*2,bc[++n1]=a[i];
            else b[i].v=a[i],bd[++n2]=a[i];
        }
        sort(b+1,b+n+1,cmp);int nm=m,sum=0;
        sort(bc+1,bc+n1+1,cmp2);sort(bd+1,bd+n2+1,cmp2);
        for(int i=1;i<=n;i++){
            if(nm>=b[i].q)nm-=b[i].q,sum+=b[i].s;
        }
        for(int i=1;i<=n1;i++){
            cv[i]=cv[i-1]+bc[i];
        }int vv=0,mx=0;
        for(int i=0;i*2<=m&&i<=n2;i++){
            vv+=bd[i];
            mx=max(mx,vv+cv[min(m-i*2,n1)]);
        }if(mx==sum)ans=(ans+1)%mod;
        return ;
    }p[x]=1;
    dfs(x+1);
    p[x]=2;
    dfs(x+1);
    p[x]=0;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld%lld",&c,&T);
    while(T--){ans=0;
        scanf("%lld%lld",&n,&m);
        for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
        dfs(1);printf("%lld\n",ans);
    }return 0;
}
