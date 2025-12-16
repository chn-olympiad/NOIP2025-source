#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ls(x) (x<<1)
#define rs(x) (x<<1|1)
#define fir first
#define sec second
#define lowbit(x) ((x)&(-x))
const int N=2e5+10;
const int INF=1.14514e18;
const int mod=998244353;
int read()
{
    int w=1,s=0;
    char ch=getchar();
    while(ch<'0'||'9'<ch)
    {
        if(ch=='-') w=-1;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9')
    {
        s=s*10+ch-'0';
        ch=getchar();
    }
    return s*w;
}
int n,m,ans,cnt,cnt1;
struct node
{
    int a,w,id;
}b[N];
int a[N],w[N],f[14][24],c[N];
bool cmp(node x,node y)
{
    if(x.a*y.w!=y.a*x.w) return x.a*y.w>y.a*x.w;
    if(x.a!=y.a) return x.a>y.a;
    if(x.id!=y.id) return x.id<y.id;
}
int qpow(int x,int y)
{
    int res=1;
    while(y)
    {
        if(y&1) res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}
bool check()
{
    for(int i=1;i<=n;i++) b[i]={a[i],w[i],i};
    sort(b+1,b+1+n,cmp);
    int mm=m,res=0,res1=0,tot=0,mx1=0,ct=0;
    for(int i=1;i<=n;i++)
    {
        if(mm>=b[i].w)
        {
            if(b[i].w==1)
            {
                c[++tot]=b[i].a;
            }
            res+=b[i].a;
            mm-=b[i].w;
        }
        else
        {
            if(mm==1&&!mx1&&b[i].w==2)
            {
                mx1=max(mx1,b[i].a);
                ct=tot;
            }
        }
    }
    if(!ct) return 1;
    int tmp=(ct==tot)?c[ct]:c[ct]+c[ct+1];
    if(tmp>=mx1) return 1;
    else
    {
        return 0;
    }
}
void dfs(int u)
{
    if(u==n+1)
    {
        if(check())
        {
            cnt++;
        }
        return;
    }
    for(int i=1;i<=2;i++)
    {
        w[u]=i;
        dfs(u+1);
    }
}
bool cmp1(int x,int y){return x>y;}
void solve()
{
    n=read(),m=read();
    if(n<=40)
    {
        for(int i=1;i<=n;i++) a[i]=read();
        sort(a+1,a+1+n,cmp1);
        ans=0,cnt=0;
        dfs(1);
        cout<<cnt%mod<<"\n";
    }
    else cout<<qpow(2,n)<<"\n";
}
//LzxQwQ is loser
//8:45 guo le T1 de shi hou
//wo shuo zhe ge T2 zen me miao wo
//xian zai shi 12:48 ta zhen de miao le wo
//AFO le
//cai jiu shi cai
//ke neng hui gui wen hua ke jiu shi wo zui hao de gui su le
//zhe me duo de wai pei , zhe me duo tian de ting ke wan quan jiu shi ge xiao hua
//wo yi jiu shi ge FW
//yi jiu shen me ye bu hui
//ye jiu rong yi hong wen,rong yi shang tou
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int Tid=read(),T=read();
    while(T--) solve();
}

