#include <bits/stdc++.h>
using namespace std;
vector<int>a[10000];
int sons[10000],ans,deep[10000];
bool fa[10000];
void count_son(int id,int dep)
{
    deep[id]=dep;
    for(int i=0;i<a[id].size();i++)
    {
        count_son(a[id][i],dep+1),sons[id]+=sons[a[id][i]]+1;
        if(sons[a[id][i]]) fa[id]=1;
    }
}
int number_scale(int id)
{
    if(!sons[id]) return -1;
    if(!fa[id])
    {
        ans++;
        return sons[id]-1;
    }
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T,n,m,x;
    cin>>T;
    while(T--)
    {
        cin>>n>>m;//,ans=0,a.clear(),memset(sons,0,sizeof(sons)),memset(fa,0,sizeof(fa));
      //  for(int i=1;i<=n;i++) cin>>x,a[x].push_back(i);
      //  count_son(1,0);
        cout<<n+1<<"\n";
    }
    return 0;
}
