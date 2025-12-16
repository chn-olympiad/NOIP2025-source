#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
vector<int> e[8005];
int n,m,x;
int ans=-1;
int a[8005],fat[8005];
bool f[8005];
int t[8005];
void dfs2(int x)
{
    // cout<<x<<" ";
    t[a[x]]=1;
    for(auto i:e[x])
        dfs2(i);
}
int calc(int x)
{
    for(int i=0;i<=n;i++)
        t[i]=0;
    dfs2(x);
    for(int i=0;i<=n;i++)
        if(t[i]==0) return i;
    return -1;
}
void dfs(int dep)
{
    if(dep>n)
    {
        int s=0;
        for(int i=1;i<=n;i++)
            s+=calc(i);
        ans=max(ans,s);
    }
    else
    {
        for(int i=0;i<n;i++)
        {
            a[dep]=i;
            dfs(dep+1);
        }
    }
}
void work()
{
    ans=-1;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        e[i].clear();
    for(int i=2;i<=n;i++)
    {
        cin>>x;
        fat[i]=x;
        e[x].push_back(i);
    }
    if(m==1) cout<<n+1<<"\n";
    else
    {
        dfs(1);
        cout<<ans<<"\n";    
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin>>T;
    while(T--) work();
    return 0;
}