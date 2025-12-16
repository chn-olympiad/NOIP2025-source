#include<bits/stdc++.h>
using namespace std;
vector<int>eg[8010];
int cnt[8010];
void dfs(int x,int fa)
{
    cnt[x]=1;
    for(int i=0;i<eg[x].size();i++)
    {
        if(eg[x][i]==fa)continue;
        dfs(eg[x][i],x);
        cnt[x]+=cnt[eg[x][i]];
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t,n,m,fa,ans;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++)eg[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>fa;
            eg[fa].push_back(i);
        }
        dfs(1,0);
        ans=1;
        for(int i=1;i<=n;i++)
        {
            if(cnt[i]!=1)ans+=cnt[i];
        }
        cout<<ans<<endl;
    }
    return 0;
}
