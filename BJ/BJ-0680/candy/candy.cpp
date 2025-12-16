#include<bits/stdc++.h>
namespace wsz_sp
{
    using namespace std;
    #define F(i,x,y) for(i=x;i<=y;i++)
    #define rF(i,x,y) for(i=x;i>=y;i--)
    #define int long long
    #define endl '\n'
    void cout_better()
    {
        ios::sync_with_stdio(0);
        cin.tie(0),cout.tie(0);
        return;
    }
    typedef pair<int,int> PII;
    const int N=1e5+5;
}
using namespace wsz_sp;
int n,m;
PII a[N];
void solve()
{
    cin>>n>>m;
    int i,ans=0,minn=LLONG_MAX,sum=0;
    F(i,1,n)
    {
        cin>>a[i].first>>a[i].second;
        minn=min(minn,a[i].first+a[i].second);
    }
    sort(a+1,a+n+1);
    ans=m/minn*2;
    F(i,1,n) sum+=a[i].first,ans=max(ans,i+(m-sum)/minn*2);
    cout<<ans;
    return;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cout_better();
    int T=1;
    //cin>>T
    while(T--) solve();
}