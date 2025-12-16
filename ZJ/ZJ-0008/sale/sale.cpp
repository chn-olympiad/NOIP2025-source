#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const LL N=5005,p=998244353;
LL op,t,n,m,cn,C[N][N],pw[N],d[N],f[N][N],an;
struct nd{
    LL x,op,id;
}a[N*2],b[N],c[N];
bool cmp(nd u,nd v){return u.x!=v.x?u.x>v.x:(u.op!=v.op?u.op>v.op:u.id<v.id);}
inline LL cc(LL x,LL y){if(x<y||x<0||y<0)return 0;return C[x][y];}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    for(cin>>op>>t;t--;){
        cin>>n>>m;cn=0;
        for(LL i=1,x;i<=n;++i)cin>>d[i];an=1<<n;
        for(LL s=0;s<(1<<n);++s){
            cn=0;for(LL i=1;i<=n;++i)if(s>>(i-1)&1)a[++cn]={d[i],2,i};
            else a[++cn]={2*d[i],1,i};
            sort(a+1,a+1+cn,cmp);
            LL sm=0,lm=m;
            for(LL i=1;i<=cn;++i)if(lm>=a[i].op)lm-=a[i].op,sm+=a[i].x*a[i].op;
            for(LL i=1;i<=cn;++i)for(LL j=0;j<=m;++j)
            if(j>=a[i].op)f[i][j]=max(f[i-1][j],f[i-1][j-a[i].op]+a[i].x*a[i].op);
            else f[i][j]=f[i-1][j];
            if(sm!=f[n][m])--an;
        }
        printf("%lld\n",an);
    }
    return 0;
}/*
0 1
5 5
48 33 25 24 24
*/