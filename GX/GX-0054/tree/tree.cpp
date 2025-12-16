#include<bits/stdc++.h>
using namespace std;
const int INF=0x3f3f3f3f;
const int N=201100;

int read()
{
    int f=1,x=0; char ch=getchar();
    while(!isdigit(ch)) { if(ch=='-') f=-1; ch=getchar(); }
    while(isdigit(ch))  { x=x*10+ch-'0';    ch=getchar(); }
    return f*x;
}

vector<int> e[N];
int n,m,ans;
int siz[N];

void dfs(int u)
{
    siz[u]=1; int tmp=0;
    for(auto v:e[u])
    {
        dfs(v);
        siz[u]+=siz[v];
        tmp=max(tmp,siz[v]);
    }
    ans+=tmp+1;
}

signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int tQ=read();
    while(tQ--)
    {
        n=read(),m=read();
        for(int i=1;i<=n;i++) e[i].clear();
        for(int i=2;i<=n;i++)
        {
            int fa=read();
            e[fa].push_back(i);
        }
        ans=0;dfs(1);
        printf("%d\n",ans);
    }
    return 0;
}
