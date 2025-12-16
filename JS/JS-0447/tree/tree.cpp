#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=8e3+10;
int T;
int n,m;
int fa[maxn];
int deg[maxn];
int val[maxn];
int son[maxn];
queue<int>Q;
void dfs(int x)
{
    if(x==n+1)
    {
        calc();
    }
    for(int i=1;i<=n;i++)
    {
        val[x]=i;
        dfs(x+1);
    }
    return ;
}
signed main()
{
    freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=1;i<n;i++)
        {
            val[i]=val[i+1]=1;
            cin>>fa[i+1];

        }
        cout<<n*(n+1)/2<<'\n';
    }
    return 0;
}
