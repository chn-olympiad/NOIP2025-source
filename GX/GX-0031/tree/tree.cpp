#include <iostream>
#include <algorithm>
using namespace std;

const int N = 8e3+5;

struct node
{
    int u,v;
}p[N];

int T,n,m,k,ans,head[N],w[N];
int v[N][N],len[N];

inline int read()
{
    char cc = getchar_unlocked();
    int ch = 0;
    while(cc<'0'||cc>'9')
    {
        cc = getchar_unlocked();
    }
    while(cc>='0'&&cc<='9')
    {
        ch = (ch<<3)+(ch<<1)+cc-'0';
        cc = getchar_unlocked();
    }
    return ch;
}

inline void write(int x)
{
    if(x<10)
    {
        putchar(x+'0');
        return;
    }
    write(x/10);
    putchar(x%10+'0');
}

inline void add(int x,int y)
{
    p[++k].u = head[x];
    p[k].v = y;
    head[x] = k;
}

inline void solve(int son)
{
    v[son][++len[son]] = w[son];
    for(int i=head[son];i;i=p[i].u)
    {
        int to = p[i].v;
        solve(to);
        for(int j=1;j<=len[to];j++) v[son][++len[son]] = v[to][j];
    }
}

inline void dfs(int d)
{
    if(d==n+1)
    {
        solve(1);
        int res = 0;
        for(int i=1;i<=n;i++)
        {
            sort(v[i]+1,v[i]+1+len[i]);
            int xin = unique(v[i]+1,v[i]+1+len[i])-v[i]-1;
            int cnt = 0;
            for(int j=1;j<=xin;j++)
            {
                if(cnt==v[i][j])
                {
                    ++cnt;
                }
                else break;
            }
            res += cnt;
        }
        ans = max(res,ans);
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=len[i];j++)
            {
                v[i][j] = 0;
            }
            len[i] = 0;
        }
        return;
    }
    for(int i=0;i<=n;i++)
    {
        w[d] = i;
        dfs(d+1);
    }
}

inline void reset()
{
    for(int i=1;i<=n;i++) head[i] = 0;
    k=0;
    ans = 0;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    T = read();
    while(T--)
    {
        reset();
        n = read(),m = read();
        for(int i=2,x;i<=n;i++)
        {
            x = read();
            add(x,i);
        }
        dfs(1);
        write(ans);
        putchar('\n');
    }
    return 0;
}

