#include<bits/stdc++.h>
using namespace std;

const int MAX = 8005;

vector<int> T[MAX];
void addedge(int u,int v)
{
    T[u].push_back(v);
    T[v].push_back(u);
    return;
}
int dep[MAX];
int realdep = 0;
void dfs1(int u,int fa)
{
    if(u != 1)
    {
        dep[u] = dep[fa] + 1;
        realdep = max(realdep,dep[u]);
    }
    else 
    {
        realdep = 0;
        dep[1] = 0;
    }
    for(int l : T[u])
    {
        if(l == fa)continue;
        dfs1(l,u);
    }
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    int t;
    cin>>t;
    while(t--)
    {
        realdep = 0;
        int n,m;
        cin>>n>>m;
        if(n == 1)
        {
            cout<<1<<endl;continue;
        }
        for(int i = 2;i <= n;i++)
        {
            int v;
            cin>>v;
            addedge(i,v);
        }
        dfs1(1,1);
        if(realdep == 1)
        {
            cout<<n+1<<endl;continue;
        }
        else{
            cout<<n*4<<endl;
        }
    }
    return 0;
}