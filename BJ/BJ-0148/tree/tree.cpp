#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll t,n,m,ans=0,maxx=0;
ll fa[100100],tmp=0;
queue<ll> q;
vector<ll> v[100100];
ll deep[100100],f[100100];
void dfs1(ll rt)
{
 //   ll maxx=0;
    /*
    if(v[rt].size==0)
    {
        if(num==0) ans++;
        return num;
    }//*/
    for(int i=0;i<v[rt].size();i++)
    {
        ll to=v[rt][i];
        deep[to]=deep[rt]+1;
        dfs1(to);
    //    maxx=max(maxx,dfs1(to,i));
    }

    if(deep[rt]==1)
    {
        if(v[rt].size()==0) ans++;
        else ans+=v[rt].size()+2;
        maxx=max(maxx,ll(v[rt].size()));
    }
}
void dfs2(ll rt)
{
    for(int i=0;i<v[rt].size();i++)
    {
        ll to=v[rt][i];
        dfs2(to);
    }
    f[rt]=tmp;
    tmp++;
}
pair<ll,ll> dfs3(ll rt)
{
    ll minn=f[rt],maxx=f[rt];
    for(int i=0;i<v[rt].size();i++)
    {
        ll to=v[rt][i];
        pair<ll,ll> x=dfs3(to);
        minn=min(x.first,minn);
        maxx=max(x.second,maxx);
    }
    if(minn==0) ans+=f[rt]+1;
    pair<ll,ll> fx;
    fx.first=minn,fx.second=maxx;
    return fx;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i=1;i<=n;i++) v[i].clear();
        for(int i=2;i<=n;i++)
        {
            cin>>fa[i];
            v[fa[i]].push_back(i);
        }
        if(m==2)
        {
            ans=0;maxx=0;
            dfs1(1);
            ans+=maxx+2;
            cout<<ans<<endl;
            continue;
        }
        ans=0;tmp=0;
        dfs2(1);
        dfs3(1);
        cout<<ans<<endl;
    }
    return 0;
}
