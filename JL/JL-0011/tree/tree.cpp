#include<bits/stdc++.h>
using namespace std;
int n,m;
int fa[200010];
int col[200010];
vector<int> G[200010];
int tot,ans;
void dd(int x,vector<int>& vec)
{
    vec.push_back(col[x]);
    for(auto to : G[x])
        dd(to,vec);
}
int getans(int rt)
{
    vector<int> vec;
    dd(rt,vec);
    sort(vec.begin(),vec.end());
    if(vec.size() == 0) return 0;
    for(int i = 0;i <= n && i < vec.size();i ++)
    {
        if(vec[i] == i) continue;
        return i;
    }
    return vec.size();
}
void dfs(int x)
{
    if(x == n + 1)
    {
        int r = 0;
        for(int i = 1;i <= n;i ++)
        {
           r += getans(i);
        }
        ans = max(ans,r);
        return;
    }
    for(int i = 0;i <= n - 1;i ++)
    {
        col[x] = i;
        dfs(x + 1);
        col[x] = -1;
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int _;
    cin >> _;
    while(_--)
    {
        ans = 0;
        cin >> n >> m;
        for(int i = 1;i <= n;i ++) G[i].clear();
        tot = 0;
        memset(col,-1,sizeof(col));
        for(int i = 2;i <= n;i ++) cin >> fa[i],G[fa[i]].push_back(i);
        dfs(1);
        cout<<ans<<endl;
    }
    return 0;
}