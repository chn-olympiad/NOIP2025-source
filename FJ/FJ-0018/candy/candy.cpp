#include<bits/stdc++.h>
#define pb emplace_back
#define ll long long
#define all(x) x.begin(),x.end()
#define sz(x) ((int)x.size())
using namespace std;
const int N=1e5+10;
int n;
ll m;
int x[N],y[N];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>x[i]>>y[i];
    int mn=2e9;
    for(int i=1;i<=n;i++) mn=min(mn,x[i]+y[i]);
    sort(x+1,x+n+1);
    ll ans=2*(m/mn),s=0;
    for(int i=1;i<=n;i++)
    {
        s+=x[i];
        if(s<=m) ans=max(ans,i+(m-s)/mn*2);
    }
    cout<<ans<<"\n";
    return 0;
}