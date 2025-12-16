#include <bits/stdc++.h>
using namespace std;
const int N=8005;
int T,n,m;
int p[N],dfn[N],son[N],siz[N];
vector <int> v[N];
void dfs(int x)
{
    siz[x]=1;
    int t=-1;
    for(int y:v[x])
    {
        dfs(y);
        siz[x]+=siz[y];
        if(siz[y]>t)
        {
            t=siz[y];
            son[x]=y;
        }
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>T;
    while(T--)
    {
        int ans=0;
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>p[i];
            v[p[i]].push_back(i);
        }
        dfs(1);
        int x=1;
        while(son[x])
        {
            cout<<x<<' '<<siz[x]<<endl;
            ans+=siz[x];
            x=son[x];
        }
        cout<<ans<<'\n';
    }
    return 0;
}
