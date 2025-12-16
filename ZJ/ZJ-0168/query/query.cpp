#include<bits/stdc++.h>
using namespace std;
const int maxn=3e4+10;
const int maxm=3e3+10;
typedef long long ll;
typedef unsigned long long ull;
const ll INF=1e18;
bool mbe;
map<int,ll>mp[maxn];
ll ax[maxn];
int vis[maxn];
ll ans[maxn];
bool mend;
struct node
{
    ll v;
    int id;
};
int main()
{
   freopen("query.in","r",stdin);
   freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    int n;
    cin>>n;
    for(int i=1;i<=n;i++)
        cin>>ax[i];
    for(int i=1;i<=n;i++)
        ax[i]+=ax[i-1];
    int q;
    cin>>q;
    for(int qi=1;qi<=q;qi++)
    {
        fill(ans+1,ans+1+n,-INF);
        int lq,rq;
        cin>>lq>>rq;
        for(int len=lq;len<=rq;len++)
        {
            if(vis[len])
                continue;
            else
                vis[len]=1;
            for(int i=1;i<=n;i++)
                mp[len][i]=-INF;
            for(int l=1,r=l+len-1;l<=n-len+1;l++,r++)
            {
                ll kk=-INF;
                for(int i=l;i<=r;i++)
                    kk=max(kk,ax[r]-ax[l-1]);
                // cout<<kk<<endl;
                for(int i=l;i<=r;i++)
                    mp[len][i]=max(mp[len][i],kk);
            }
        }
        for(int i=1;i<=n;i++)
        {
            for(int len=lq;len<=rq;len++)
            {
                ans[i]=max(ans[i],mp[len][i]);
            }
            // cout<<ans[i]<<"ss";
            ans[i]=i*ans[i];
        }
        ull sum=0;
        for(int i=1;i<=n;i++)
            sum=sum^(ans[i]);
        cout<<sum<<endl;
    }
}