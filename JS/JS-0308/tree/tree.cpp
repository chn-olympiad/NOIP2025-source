#include<bits/stdc++.h>
#define pii pair<int,int>
using namespace std;
const int N=8010;
int T;
vector<int> tr[N];
int n,m;
int dep[N],fa[N];
int a[N];
int ans;
int x=0;
priority_queue<pair<int,int> >q,q1;
void dfs(int u,int deep)
{
    dep[u]=deep;
    for(int i=0;i<tr[u].size();i++)
        dfs(tr[u][i],deep+1);
}
map<int,bool> b;
void solve(int u,map<int,bool>mp)
{
    mp[a[u]]=true;
    for(int i=0;i<tr[u].size();i++)
        solve(tr[u][i],mp);
    for(int i=0;i<=n;i++)
        if(!mp[i])
        {
            ans+=i;
            break;
        }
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
            int x;
            cin>>x;
            fa[i]=x;
            tr[x].push_back(i);
        }
        dfs(1,0);
        int x=0;
        for(int i=1;i<=n;i++)
            q.push({dep[i],i});
        while(!q.empty())
        {
            a[q.top().second]=x++;
            q.pop();
        }
        solve(1,b);
        cout<<ans<<endl;
    }
    return 0;
}
