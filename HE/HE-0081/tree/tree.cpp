#include<bits/stdc++.h>
using namespace std;
int t,n,m,fa[8010],dep[8010],val[8010];
vector<int> mp[8010];
vector<int>::iterator it;
int findfa(int x,int v)
{
    int i=x,c=0,ma=-1,mai;
    while(fa[i]!=i)
    {
        if(val[i]==v)
            c++;
        else
        {
            if(c>ma)
            {
                ma=c;
                mai=x;
            }
            x=i;
            v=val[i];
            c=1;
        }
        i=fa[i];
    }
    if(c>ma)
    {
        ma=c;
        mai=x;
    }
    return mai;
}
void updata(int x,int v)
{
    while(val[x]==v && fa[x]!=x)
    {
        val[x]++;
        x=fa[x];
    }
    if(x==1)
        val[1]++;
    return;
}
void solve1(int x)
{
    int i,f;
    for(i=0; i<mp[x].size(); i++)
        solve1(mp[x][i]);
    //cout<<x<<' ';
    f=findfa(x,val[x]);
    //cout<<f<<' ';
    updata(f,val[f]);
    //cout<<'\n';
    return;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int i,ans;
    cin>>t;
    while(t--)
    {
        cin>>n>>m;
        fa[1]=1;
        dep[1]=0;
        for(i=2; i<=n; i++)
        {
            cin>>fa[i];
            mp[fa[i]].push_back(i);
            dep[i]=dep[fa[i]]+1;
        }
        memset(val,0,sizeof(val));
        solve1(1);
        ans=0;
        for(i=1; i<=n; i++)
        {
            mp[i].clear();
            ans=ans+val[i];
        }
        cout<<ans<<'\n';
    }
    return 0;
}
