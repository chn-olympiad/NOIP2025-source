#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
vector<int> v[8005];
int fa[8005],f[8005],ans;
void dfs(int x)
{
    int wz,i;
    for(i=0;i<v[x].size();i++)
    {
        dfs(v[x][i]);
        if(f[v[x][i]]>=f[x])
            f[x]=f[v[x][i]],wz=i;
    }
    for(i=0;i<v[x].size();i++)
        if(i==wz)
            ans=ans+f[v[x][i]]+1;
        else
            ans=ans+f[v[x][i]];
    f[x]+=v[x].size();
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m,i;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        ans=0;
        for(i=2;i<=n;i++)
        {
            cin>>fa[i];
            v[fa[i]].push_back(i);
        }
        dfs(1);
        cout<<ans+f[1]+1<<endl;
        memset(f,0,sizeof(f));
        for(i=1;i<=n;i++)
            v[i].clear();
    }
    return 0;
}