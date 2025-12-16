#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,num,fa[N],mex[N],s[N],vis[N],vis1[N],son[N];
vector<int> v[N];
void dfs(int root)
{
    vis1[root]=1;
    for(auto e:v[root])
    {
        if(!vis1[e])
        {
            //cout<<e<<"\n";
            dfs(e);
        }
        mex[root]=max(mex[e],mex[root]);
    }
   // cout<<root<<" "<<mex[root]<<" "<<s[root]<<" ";
    if(mex[root]==0)
    {
        if(vis[fa[root]])
        {
            s[root]=mex[fa[root]];
            mex[fa[root]]++;
        }
        else
        {
            mex[root]=1;
            vis[fa[root]]=1;
            if(!mex[fa[root]]) mex[fa[root]]=1;
        }
    }
    else
    {
        s[root]=mex[root];
        mex[root]++;
        if(s[root]==mex[fa[root]])mex[fa[root]]++;
    }
    //cout<<mex[root]<<" "<<s[root]<<" "<<mex[fa[root]]<<"\n";
}
void work()
{
    for(int i=1;i<=n;i++)
    {
        v[i].clear();
    }
    num=0;
    memset(mex,0,sizeof(mex));
    memset(s,0,sizeof(s));
    memset(vis,0,sizeof(vis));
    memset(vis1,0,sizeof(vis1));
    cin>>n>>m;
    for(int i=2;i<=n;i++)
    {
        cin>>fa[i];
        v[fa[i]].push_back(i);
    }
    dfs(1);
    for(int i=1;i<=n;i++)
    {
        //cout<<mex[i]<<" "<<s[i]<<'\n';
        num+=mex[i];
    }
    cout<<num<<'\n';
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    cin>>T;
    while(T--)
    {
        work();
        //cout<<'\n';
    }
    return 0;
}
