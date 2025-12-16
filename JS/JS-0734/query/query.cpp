#include<bits/stdc++.h>
using namespace std;
#define int __int128
#define pii pair<int,int>
inline int read()
{
    int x=0,f=1;
    char c=getchar();
    while(c<'0'||c>'9')
    {
        if(c=='-')
            f=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9')
        x=(x<<3)+(x<<1)+(c^48),c=getchar();
    return x*f;
}
void write(int x)
{
    if(x<0)
        putchar('-'),x=-x;
    if(x>9)
        write(x/10);
    putchar('0'+x%10);
}
const int N=50005;
int n,a[N],tc,s[N],t[N],cf[N],sf[N],q[N],h=1,ta=0,val[N],sz,tot,ll[N],rr[N],mod;
vector<int> v[N],bl[N];
void calc(int x)
{
    h=1,ta=0;v[x].push_back(0);
    for(int i=1,to;i<=n;i++)
    {
        to=i+x-1;
        if(to<=n)
        {
            val[to]=sf[to]-sf[i-1];
            while(h<=ta&&val[q[ta]]<=val[to])
                --ta;
            q[++ta]=to;
        }
        while(h<=ta&&q[h]<i)
            ++h;
        v[x].push_back(val[q[h]]);//write(x),putchar(' '),write(q[h]),putchar(' '),write(val[q[h]]),puts("");
    }
}
void init(int x)
{
    for(int i=0;i<=tot;i++)
    {
        bl[x].push_back(0);
        for(int j=ll[i];j<=rr[i];j++)
            bl[x][i]=max(bl[x][i],v[j][x]);
    }
}
int query(int x,int l,int r)
{
    int ans=-mod;
    int bll=l/sz,blr=r/sz;
    if(bll==blr)
    {
        for(int i=l;i<=r;i++)
            ans=max(ans,v[i][x]);return ans;
    }
    for(int i=l;i<=rr[bll];i++)
        ans=max(ans,v[i][x]);
    for(int i=ll[blr];i<=r;i++)
        ans=max(ans,v[i][x]);
    for(int i=bll+1;i<blr;i++)
        ans=max(ans,bl[x][i]);
  // write(x),putchar(' '),write(ans),puts("");
    return ans;
}
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();sz=sqrt(n);tot=n/sz;mod=1LL<<32;mod=mod*mod;
    for(int i=0;i<=tot;i++)
        ll[i]=i*tot,rr[i]=(i+1)*tot-1;
    rr[tot]=n;ll[0]=1;
    for(int i=1;i<=n;i++)
        a[i]=read(),sf[i]=sf[i-1]+a[i];
    tc=read();
    for(int i=1;i<=tc;i++)
        s[i]=read(),t[i]=read(),cf[s[i]]++,cf[t[i]+1]--;
    for(int i=1;i<=n;i++)
    {
        cf[i]+=cf[i-1];
        if(cf[i])
            calc(i);
    }
    for(int i=1;i<=n;i++)
        init(i);
    for(int i=1;i<=tc;i++)
    {
        int ans=0;
        for(int j=1,x;j<=n;j++)
        {
            x=query(j,s[i],t[i]);
            if(x<mod)
                x+=mod;
            x=x*j%mod;
            ans=ans^x;
        }
        write(ans);
        puts("");
    }
    return 0;
}
