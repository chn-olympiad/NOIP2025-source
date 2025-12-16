#include<bits/stdc++.h>
using namespace std;
const int MAXN=1000000+10;
int n,m;
int x[MAXN],y[MAXN],min2=INT_MAX,min2p,ans;
bool vis[MAXN];
int main()
{
    ios::sync_with_stdio();
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>x[i]>>y[i];
        if(min2>(x[i]+y[i]))
        {
            min2=x[i]+y[i];
            min2p=i;
        }
    }
    vector<int> v;
    for(int i=1;i<=n;i++)
    {
        if(x[i]<=min2/2)
        {
            v.push_back(x[i]);
        }
    }
    sort(v.begin(),v.end());
    for(auto i:v)
    {
        if(m-i<0)
        {
            cout<<ans<<'\n';
        }else
        {
            vis[i]=true;
            m-=i;
            ans++;
        }
    }
    if(vis[min2p])
    {
        if(m-min2p<0)
        {
            cout<<ans<<'\n';
            return 0;
        }else
        {
            m-=min2p;
            ans++;
            vis[min2p]=false;
        }
    }
    if(m>=min2)
    {
        ans+=2*(m/min2);
        m=m%min2;
    }
    int mm=INT_MAX;
    for(int i=1;i<=n;i++)
    {
        if(vis[i])
        {
            mm=min(mm,y[i]);
        }else
        {
            mm=min(mm,x[i]);
        }
    }
    if(m>mm)
    {
        ans++;
    }
    cout<<ans<<'\n';
    return 0;
}