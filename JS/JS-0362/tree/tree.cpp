#include <bits/stdc++.h>
#define ll long long
#define fir first
#define sec second
#define pb push_back
#define mp make_pair
#define endl "\n"
using namespace std;
ll T,n,m,tm,ss[10],tmp,ans,res;
vector<ll> G[10],Gs[10];
void dfs(int u,int from)
{
    Gs[from].pb(u);
    for(auto v:G[u])
    {
        dfs(v,from);
    }
    return ;
}
inline ll mex(ll u)
{
    for(int i=0;;i++)
    {
        bool flag=0;
        for(auto v:Gs[u])
        {
            if(ss[v]==i)
            {
                flag=1;
                break;
            }
        }
        if(flag==0) return i;
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>T;
    while(T--)
    {
        cin>>n>>m;
        ans=res=0;
        for(int i=1;i<=n;i++) G[i].clear();
        for(int i=1;i<=n;i++) Gs[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>tmp;
            G[tmp].pb(i);
        }
        for(int i=1;i<=n;i++)
        {
            dfs(i,i);
        }
        /*for(int i=1;i<=n;i++)
        {
            cout<<i<<endl;
            for(auto v:Gs[i])
            {
                cout<<v<<" ";
            }
            cout<<endl;
        }*/
        for(ss[1]=0;ss[1]<=n-1;ss[1]++)
        {
            for(ss[2]=0;ss[2]<=n-1;ss[2]++)
            {
                for(ss[3]=0;ss[3]<=n-1;ss[3]++)
                {
                    for(ss[4]=0;ss[4]<=n-1;ss[4]++)
                    {
                        for(ss[5]=0;ss[5]<=n-1;ss[5]++)
                        {
                            for(ss[6]=0;ss[6]<=n-1;ss[6]++)
                            {
                                for(ss[7]=0;ss[7]<=n-1;ss[7]++)
                                {
                                    res=0;
                                    for(int u=1;u<=n;u++)
                                    {
                                        res+=mex(u);
                                    }
                                    ans=max(ans,res);
                                }
                            }
                        }
                    }
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}