#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
#define all(x) (x).begin(),(x).end()
template<typename T,typename N>
void dmin(T&x,const N&y)
{
    if(x>y)
        x=y;
}
template<typename T,typename N>
void dmax(T&x,const N&y)
{
    if(x<y)
        x=y;
}
void solve()
{
    int n;
    ll m;
    cin>>n>>m;
    int mn=INT_MAX;
    vector<int>a(n+10);
    for(int i=1;i<=n;++i)
    {
        int y;
        cin>>a[i]>>y;
        dmin(mn,a[i]+y);
    }
    sort(a.begin()+1,a.begin()+n+1);
    ll pref=0,ans=0;
    for(int i=0;i<=n;++i)
    {
        pref+=a[i];
        if(pref<=m)
            dmax(ans,i+(m-pref)/mn*2);
    }
    cout<<ans<<endl;
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t=1;
//    cin>>t;
    while(t--)
        solve();
    return 0;
}
