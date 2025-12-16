#include<bits/stdc++.h>
using namespace std;
const int N=40+5;
vector<int> v[N];
map<int,int> mp,mp2;
int n,a[N],fa[N],ans;
void meex(int x)
{
    mp2[a[x]]=1;
    for(int i=0;i<v[x].size();i++)meex(v[x][i]);
}
int dfs(int x)
{
    mp2.clear();
    meex(x);
    int w;
    for(int i=0;i<=n;i++)
    {
        if(!mp2[i])
        {
            w=i;
            break;
        }
    }
    for(int i=0;i<v[x].size();i++)w+=dfs(v[x][i]);
    return w;
}
void dfs3(int x)
{
    for(int i=0;i<v[x].size();i++)
    {
        dfs(v[x][i]);
        mp[v[x][i]]=1;
    }
}
void dfs2(int x)
{
    if(x==0)
    {
        ans=max(ans,dfs(1));
        return;
    }
    if(v[x].empty())
    {
        for(int i=0;i<v[fa[x]].size();i++)
        {
            a[x]=i;
            dfs2(x-1);
        }
    }
    else
    {
        mp.clear();
        dfs3(x);
        for(int i=0;i<n;i++)if(!mp[i])a[x]=i,dfs2(x-1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    cin>>t;
    int m;
    int x;
    while(t--)
    {
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++)scanf("%d",&fa[i]),v[fa[i]].push_back(i);
        dfs2(n);
        cout<<ans<<endl;
    }
    return 0;
}
