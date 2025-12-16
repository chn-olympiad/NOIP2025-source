#include<bits/stdc++.h>
using namespace std;
const int N=8888;
int T,n,m,f[N],ans;
vector<int>s[N];
int dfs(int x)
{
    int dep=0;
    for(int i=0;i<s[x].size();i++)
    {
        int to=s[x][i];
        dep=max(dfs(to),dep);
    }
    ans+=dep+1;
    return dep+1;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        for(int i=2;i<=n;i++)
        {
            cin>>f[i];
            s[f[i]].push_back(i);
        }
        if(m<=1)
        {
            cout<<n+1<<"\n";
        }
        else
        {
            ans=0;
            dfs(1);
            cout<<ans<<"\n";
        }
        for(int i=1;i<=n;i++)
        {
            s[i].clear();
        }
    }
    return 0;
}