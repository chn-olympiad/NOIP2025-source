#include <iostream>
#include <set>
#include <algorithm>
#include <vector>
#include <cassert>
using namespace std;
constexpr int N=8003,M=N-1;
struct Edge
{
    int v,nxt;
} e[M<<1];
int head[N];
int tot;
int a[N];
void add(int u,int v)
{
    e[++tot].v=v;
    e[tot].nxt=head[u];
    head[u]=tot;
}
int n,m;
vector<int> mex[N];
int dfst(int u)
{
    int cnt=0;
    mex[u].clear();
    mex[u].push_back(a[u]);
    for (int i=head[u];i;i=e[i].nxt)
    {
        //cout<<"?";
        int v=e[i].v;
        cnt+=dfst(v);
        mex[u].insert(mex[u].end(),mex[v].begin(),mex[v].end());
    }
    sort(mex[u].begin(),mex[u].end());
    unique(mex[u].begin(),mex[u].end());
    int allmex=0;
    int last=-1;
    for (auto x:mex[u])
    {
        //if (x==0) cout<<"hooray!";
        if (x!=last+1)
        {
            allmex=last+1;
            break;
        }
        last=x;
    }
    allmex=last+1;
    //cout<<allmex<<" ";
    /*
    cout<<"mexu of"<<u<<'\n';
    for (auto x:mex[u])
    {
        cout<<x<<" ";
    }
    cout<<'\n';
    cout<<"mex:"<<allmex<<'\n';
    */
    return cnt+allmex;
}
int ans=0;
void dfs(int i)
{
    if (i>n)
    {
        ans=max(ans,dfst(1));
        //cout<<'\n';
        return;
    }
    for (int j=0;j<=n;j++)
    {
        a[i]=j;
        dfs(i+1);
        a[i]=0;
    }
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    while (t--)
    {
        cin>>n>>m;
        for (int i=2;i<=n;i++)
        {
            int v;
            cin>>v;
            add(v,i);
        }
        ans=0;
        dfs(1);
        cout<<ans<<'\n';
    }
}
