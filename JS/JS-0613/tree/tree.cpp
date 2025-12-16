//bai
#include<bits/stdc++.h>
#define int long long
using namespace std;
void fileopen(string s)
{
    freopen((s+".in").c_str(),"r",stdin);
    freopen((s+".out").c_str(),"w",stdout);
}
int p[8003],n,m;
namespace tst1_2
{
    bool check(){return n<=7;}
    int b[8003],msk[8003],res[8003],ans=0;
    vector<int> g[8003];
    void dfs(int x,int fa)
    {
        msk[x]=(1ll<<b[x]);
        for(auto y:g[x])
        {
            if(y==fa)continue;
            dfs(y,x);
            msk[x]|=msk[y];
        }
        int i;
        for(i=0;i<=n;i++)
        {
            if(((msk[x]>>i)&1)==0){res[x]=i;break;}
        }
    }
    void chk()
    {
        dfs(1,0);
        ans=max(ans,accumulate(res+1,res+n+1,0ll));
    }
    void sfd(int now)
    {
        if(now==n+1)
        {
            chk();
            return;
        }
        for(int i=0;i<n;i++)
        {
            b[now]=i;
            sfd(now+1);
        }
    }
    void solve()
    {
        int i;
        for(i=2;i<=n;i++)
        {
            g[i].push_back(p[i]);
            g[p[i]].push_back(i);
        }
        sfd(1);
        printf("%lld\n",ans);
    }
}
signed main()
{
    fileopen("tree1");
    int T,i;
    scanf("%lld",&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&m);
        for(i=2;i<=n;i++)scanf("%lld",p+i);
        if(tst1_2::check())
        {
            tst1_2::solve();
            continue;
        }
    }
    return 0;
}
//Hen
