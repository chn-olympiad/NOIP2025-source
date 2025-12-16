#include <bits/stdc++.h>
using namespace std;

const int N=1e5+10;

int v[N],fi[N],ne[N],w[N];
int idx=1;

void add(int x,int y)
{
    v[idx]=y;
    ne[idx]=fi[x];
    fi[x]=idx++;
}

int n,m;
int tot=0,ans=0;
set<int> S[N];

void calc(int u)
{
    S[u].insert(w[u]);
    for(int i=fi[u]; i; i=ne[i])
    {
        calc(v[i]);
        for(int j: S[v[i]]) S[u].insert(j);
    }
    int cnt=0;
    for(int i: S[u])
        if(i==cnt) cnt++;
        else break;
    tot+=cnt;
}

void dfs(int k)
{
    if(k==n+1)
    {
        tot=0;
        for(int i=1; i<=n; i++) S[i].clear();
        calc(1);
        ans=max(ans,tot);
        return;
    }
    for(int i=0; i<n; i++)
    {
        w[k]=i;
        dfs(k+1);
    }
}

void init()
{
    ans=0;
    for(int i=1; i<=n; i++) w[i]=fi[i]=0;
    for(int i=1; i<=idx; i++) ne[i]=v[i]=0;
}

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int T;
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=2; i<=n; i++)
        {
            int x;
            cin>>x;
            add(x,i);
        }
        dfs(1);
        cout<<ans<<"\n";

        init();
    }

    return 0;
}