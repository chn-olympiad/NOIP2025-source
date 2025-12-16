#include<bits/stdc++.h>
using namespace std;
#define ll long long
int t,n,m,ans;
struct tree
{
    int fu,v,zi;
};
tree a[8005];
int zhi(int x)
{
    bool b[8005];
    for(int i=1;i<=n;i++)
    {
        if(a[i].fu==x)
        {
            zhi( i);
        }
    }
    for(int i=1;i<=n;i++)
    {
        if(b[i]==0)
        {
            return i;
        }
    }
}
void pan()
{
    int ans=0;
    for(int i=1;i<=n;i++)
    {
        ans+=zhi(i);
    }
}
void dfs(int id,int v)
{
    if(v>40||id>n)
        return ;
    pan();
    return dfs(id+1,v);
    return dfs(id,v+1);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>n>>m;
        for(int j=2;j<=n;j++)
        {
            cin>>a[j].fu;
        }
        dfs(1,0);
    }
    cout<<ans;
    return 0;
}
