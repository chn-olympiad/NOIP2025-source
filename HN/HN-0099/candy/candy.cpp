#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,mn=2e9,ans;
vector<int> b;
pair<int,int> a[N];
bool vis[N];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1,x,y;i<=n;a[i]=make_pair(x,y),mn=min(mn,x+y),i++) cin>>x>>y;
    sort(a+1,a+1+n);
    // for(int i=1;i<=n;i++)
    // {
        
    //     if(a[i-1].first==232)
    //     {
    //         cerr<<a[i].first<<' ';
    //         cerr<<endl;
    //         break;
    //     }
    // }
    // for(int i=1,j=n;i<j;j--)
    // {
    //     if(a[i].first+a[j].first<mn&&m>=a[i].first+a[j].first)
    //     {
    //         cerr<<i<<' '<<j<<endl;
    //         ans+=2,m-=a[i].first+a[j].first,vis[i]=true,vis[j]=true,i++,j--;
    //     }
    // }
    for(int i=2;i<=n;i++)
    {
        if(a[i].first+a[i-1].first<=mn&&m>=a[i].first+a[i-1].first&&!vis[i-1])
        {
            ans+=2,m-=a[i].first+a[i-1].first,vis[i]=true,vis[i-1]=true;
        }
        // if(a[i-1].first==232) cerr<<vis[i-1]<<endl;
    }
    // cerr<<ans<<' '<<m<<' '<<(m/mn<<1)<<endl;
    ans+=m/mn<<1,m=m%mn;
    // cerr<<m<<' '<<mn<<endl;
    for(int i=1;i<=n;i++)if(!vis[i]&&m>=a[i].first) b.push_back(a[i].first);
    for(int i=1;i<=n;i++)if(vis[i]&&m>=a[i].second) b.push_back(a[i].second);
    sort(b.begin(),b.end());
    for(auto x:b)if(m>=x) m-=x,ans++;
    cout<<ans<<'\n';
    return 0;
}