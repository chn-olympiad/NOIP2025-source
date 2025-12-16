#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,m;
int fa[10];
int num[10];
int ans=0;
vector<int> g[10];
pair<int,int> check(int u)
{
    int ret=0;
    int mp=0;
    for(int v:g[u])
    {
        pair<int,int> mp2 = check(v);
        ret += mp2.first;
        mp |= (mp2.second);
    }
    mp|= (1<<num[u]);
    for(int i=0;i<=n+1;i++)
    {
        if((mp&(1<<i))==0) {
            ret+=i;
            break;
        }
    }
    return make_pair(ret,mp);
}
void dfs(int x)
{
    if(x==n+1)
    {
        ans = max(ans,check(1).first);
    }
    else
    {
        for(int i=0;i<=n;i++)
        {
            num[x] = i;
            dfs(x+1);
        }
    }
    return;
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin >> t;
    while(t--)
    {
        cin >> n >> m;
        ans=0;
        for(int i=1;i<=n;i++) g[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin >> fa[i];
            g[fa[i]].push_back(i); 
        }
        dfs(1);
        cout << ans << endl;
    }
    return 0;
}