#include<bits/stdc++.h>
#define pii pair<int,int>
#define fst first
#define scd second
#define int long long
using namespace std;
const int N=1e4+5,mod=998244353;
int read()
{
    int res=0,flg=0;
    char ch=getchar();
    while(!isdigit(ch))flg|=(ch=='-'),ch=getchar();
    while(isdigit(ch))res=(res<<3)+(res<<1)+ch-'0',ch=getchar();
    return flg?-res:res;
}
void write(int val)
{
    if(val<0)putchar('-'),val=-val;
    if(val>9)write(val/10);
    putchar((val%10)+'0');
}
int fpow(int a,int b)
{
    int res=1;
    for(;b;b>>=1,a=a*a%mod)
        if(b&1)res=res*a%mod;
    return res;
}
int fac[N],ifac[N];
void init()
{
    for(int i=fac[0]=1;i<N;i++)fac[i]=fac[i-1]*i%mod;
    ifac[N-1]=fpow(fac[N-1],mod-2);
    for(int i=N-1;i;i--)ifac[i-1]=ifac[i]*i%mod;
}
int C(int x,int y){return (x>=0&&y>=0&&x>=y)?fac[x]*ifac[y]%mod*ifac[x-y]%mod:0;}
int add(int x,int y){return x+y>=mod?x+y-mod:x+y;}
pii val[N],disc[N];
int n,m,rnk[N],rnkd[N],pre[N];
auto cmp1=[](pii x,pii y){return (x.fst==y.fst?x.scd<y.scd:x.fst>y.fst);};
auto cmp2=[](pii x,pii y)
{
    int ox=x.fst,oy=y.fst;
    if(x.scd<0)y.fst*=2,x.scd*=-1;
    if(y.scd<0)x.fst*=2,y.scd*=-1;
    if(x.fst==y.fst&&ox!=oy)return ox<oy;
    return !cmp1(x,y);
};
void solve()
{
    n=read(),m=read();
    int res=fpow(2,n);
    for(int i=1;i<=n;i++)val[i].fst=read(),val[i].scd=i,disc[i*2-1]=disc[i*2]=val[i],disc[i*2].scd*=-1;
    sort(val+1,val+n+1,cmp1),sort(disc+1,disc+n*2+1,cmp2);
    for(int i=1;i<=n*2;i++)
    {
        if(disc[i].scd<0)rnkd[-disc[i].scd]=i;
        if(disc[i].scd>0)rnk[disc[i].scd]=i;
    }
    for(int i=1;i<=n;i++)
        for(int j=i+1,r=n+1;j<=n;j++)
        {
            if(rnkd[val[i].scd]>rnk[val[j].scd])break;
            while(r>1&&val[r-1].fst+val[j].fst<val[i].fst)r--;
            res=add(res,mod-C(j-2,m-i-1)*((val[i].fst>val[j].fst)+pre[n-r+1])%mod);
        }
    cout<<res<<"\n";
}
int cid,cas;
signed main()
{
    freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
    cid=read(),cas=read(),init();
    for(int i=1,k=2;i<=5000;i++,k=k*2%mod)pre[i]=k-1;
    while(cas--)solve();
    return 0;
}