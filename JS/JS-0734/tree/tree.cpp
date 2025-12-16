#include<bits/stdc++.h>
using namespace std;
#define int long long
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
const int N=8005,M=805,inf=1e9;
int n,m,dep[N],dp[N][M],fa[N],up[N];
vector<int> v[N];
void clear()
{
    for(int i=1,up;i<=n;i++)
    {
        dep[i]=0;
        v[i].clear();
    }
    n=read(),m=read();m=0;
    for(int i=2;i<=n;i++)
    {
        fa[i]=read();
        v[fa[i]].push_back(i);
    }
}
void init(int x)
{
    dep[x]=dep[fa[x]]+1;
    up[x]=m-dep[x];
    for(int i=0;i<=up[x];i++)
        dp[x][i]=-inf;
    if(dep[x]>m)
        m=dep[x];
    for(int y:v[x])
        init(y);
}
void add(int &x,int y)
{
    x=max(x,y);
}
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    dep[0]=-1;
    int dd=read();
    while(dd--)
    {
        clear();
        init(1);
        write(n<<1|1),puts("");
    }
    return 0;
}
