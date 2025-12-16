#include <bits/stdc++.h>
using namespace std;
int T,n,m,ans;
int fa[8010],high[8010];
vector<int> t[8010];
void dfs(int now)
{
    if(t[now].size()==0)
    {
        high[now]=1;
        ans+=high[now];
        return ;
    }
    for(auto v:t[now])
    {
        dfs(v);
        high[now]=max(high[now],high[v]+1);
    }
    ans+=high[now];
    return ;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        ans=0;
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            t[fa[i]].push_back(i);
        }
        if(m==2)
        {
            cout<<n+1<<'\n';
            continue;
        }
        dfs(1);
        cout<<ans<<'\n';
    }
    return 0;
}
