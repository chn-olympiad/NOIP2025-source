#include<bits/stdc++.h>
#define N 50050
#define int long long
#define oo (1ll<<60)
#define u64 unsigned long long
int read()
{
    int x=0,f=0; char ch=getchar();
    while(ch<'0'||ch>'9')f|=ch=='-',ch=getchar();
    while(ch>='0'&&ch<='9')x=x*10+(ch-'0'),ch=getchar();
    return f?-x:x;
}

const int B=130;
int n,L,R,w[N],a[N],q;
int pre[N],mx[18][N],mn[18][N];
struct Ques{int l,r;}p[N];

int max(int x,int y){return x>y?x:y;}
int min(int x,int y){return x<y?x:y;}
void cmax(int &x,int y){x<y?x=y:0;}

int rangemax(int l,int r)
{
    int o=std::__lg(r-l+1);
    return max(mx[o][l],mx[o][r-(1<<o)+1]);
}

int rangemin(int l,int r)
{
    int o=std::__lg(r-l+1);
    return min(mn[o][l],mn[o][r-(1<<o)+1]);
}

void solve(int l,int r)
{
    if(r-l+1<L) return;
    if(l==r)
    {
        cmax(w[l],a[l]);
        return;
    }
    static int val[N];
    int mid=l+r>>1;
    for(int i=mid+1,pl,pr;i<=r;++i)
    {
        pl=max(i-R,l-1);
        pr=min(i-L,mid-1);
        if(pl<=pr)val[i]=pre[i]-rangemin(pl,pr);
        else val[i]=-oo;
    }
    for(int i=mid,pl,pr;i>=l;--i)
    {
        pl=max(i+L-1,mid+1);
        pr=min(i+R-1,r);
        if(pl<=pr)val[i]=rangemax(pl,pr)-pre[i-1];
        else val[i]=-oo;
    }
    for(int i=r;i>mid;--i)if(i<r)cmax(val[i],val[i+1]);
    for(int i=l;i<=mid;++i)if(i>l)cmax(val[i],val[i-1]);
    for(int i=l;i<=r;++i)cmax(w[i],val[i]);
    solve(l,mid);
    solve(mid+1,r);
}

int res[1030][N],val[N][B+2];

main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    for(int i=1;i<=n;++i)a[i]=read(),pre[i]=pre[i-1]+a[i];
    for(int i=0;i<=n;++i)mx[0][i]=mn[0][i]=pre[i];
    for(int o=1,i;o<18;++o)for(i=0;i+(1<<o)-1<=n;++i)
        mx[o][i]=max(mx[o-1][i],mx[o-1][i+(1<<o-1)]),
        mn[o][i]=min(mn[o-1][i],mn[o-1][i+(1<<o-1)]);
    q=read();
    for(int i=1;i<=q;++i)p[i]={read(),read()};
    for(int i=1,j;i<=q;++i)
    {
        auto [l,r]=p[i];
        for(j=1;j<=n;++j)res[i][j]=-oo;
        if(l>=B)
        {
            for(j=1;j<=n;++j)w[j]=-oo;
            L=l,R=r,solve(1,n);
            for(j=1;j<=n;++j)res[i][j]=w[j];
        }else if(r>=B)
        {
            for(j=1;j<=n;++j)w[j]=-oo;
            L=B,R=r,solve(1,n);
            for(j=1;j<=n;++j)res[i][j]=w[j];
            p[i].r=B-1;
        }
    }
    for(int len=1,i,o,l,r;len<B;++len)
    {
        for(i=1;i<=n;++i)mx[0][i]=(i<len?-oo:pre[i]-pre[i-len]);
        for(o=1,i;o<18;++o)for(i=1;i+(1<<o)-1<=n;++i)
            mx[o][i]=max(mx[o-1][i],mx[o-1][i+(1<<o-1)]);
        for(i=1;i<=n;++i)
        {
            l=max(len,i);
            r=min(n,i+len-1);
            if(l<=r) val[i][len]=rangemax(l,r);
            else val[i][len]=-oo;
        }
    }
    for(int t=1,o,i;t<=n;++t)
    {
        for(i=1;i<B;++i)mx[0][i]=val[t][i];
        for(o=1,i;o<18;++o)for(i=1;i+(1<<o)-1<B;++i)
            mx[o][i]=max(mx[o-1][i],mx[o-1][i+(1<<o-1)]);
        for(i=1;i<=q;++i)if(p[i].l<B)
            cmax(res[i][t],rangemax(p[i].l,p[i].r));
    }
    for(int i=1,j;i<=q;++i)
    {
        u64 ans=0;
        for(j=1;j<=n;++j)ans^=(u64)res[i][j]*j;
        printf("%llu\n",ans);
    }
}