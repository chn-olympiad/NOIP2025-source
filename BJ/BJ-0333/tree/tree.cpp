#include<bits/stdc++.h>
using namespace std;
const int Maxn=8e3+10;
int n,m;
vector<int> G[Maxn];
int Ar[Maxn];
int ans=0;
vector<int> sons[Maxn];
void dfs0(int u)
{
    sons[u].push_back(u);
    for(auto v:G[u])
    {
        dfs0(v);
        for(auto w:sons[v])
        {
            sons[u].push_back(w);
        }
    }
}
void solve()
{
    int res=0;
    for(int i=1;i<=n;i++)
    {
        vector<int> nums;
        for(auto v:sons[i])
        {
            nums.push_back(Ar[v]);
        }
        sort(nums.begin(),nums.end());
        bool tag=0;
        int id=0;
        for(int j=0;j<nums.size();j++)
        {
            if(nums[j]==id)
            {
                id++;
            }else if(nums[j]>id){
                res+=id;
                tag=1;
                break;
            }
        }
        if(!tag) res+=id;
    }

    ans=max(ans,res);
}
void dfs(int pos)
{
    if(pos==n+1)
    {
        solve();
        return ;
    }
    for(int i=0;i<n;i++)
    {
        Ar[pos]=i;
        dfs(pos+1);
    }
}
void work()
{
    memset(Ar,0,sizeof(Ar));
    ans=0;
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)
    {
        G[i].clear();
        sons[i].clear();
    }
    for(int i=2;i<=n;i++)
    {
        int f;
        scanf("%d",&f);
        G[f].push_back(i);
    }
    dfs0(1);
    dfs(1);

    printf("%d\n",ans);
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    scanf("%d",&T);
    while(T--)
    {
        work();
    }
    return 0;
}
