#include<bits/stdc++.h>
#define all(op) op.begin(),op.end()
using namespace std;
using ll=long long;
const int inf=1e9+7,N=0;
const ll INF=1e18+7;
void solve(){
    ll n,m;cin>>n>>m;
    ll minn=INF;
    vector<vector<ll>> a(n+1,vector<ll>(2));
    for(int i=1;i<=n;i++){
        for(int j=0;j<2;j++)cin>>a[i][j];
        minn=min(minn,a[i][0]+a[i][1]);
    }
    ll ans=0,sum=0;
    vector<pair<ll,ll>> p;
    for(int i=1;i<=n;i++)if(a[i][0]<=minn)p.push_back({a[i][0],a[i][1]});
    sort(all(p));
    // for(auto u:p)cerr<<u.first<<" "<<u.second<<"\n";
    int lp=0;
    for(int i=1;i<p.size();i+=2){
        if(p[i].first+p[i-1].first<minn){
            sum+=p[i].first+p[i-1].first;
            ans+=2;
            lp=i+1;
        }else break;
    }
    // cerr<<ans<<" "<<m<<" "<<sum<<" "<<minn<<"\n" ;
    ans+=(m-sum)/minn*2;
    if((m-sum)%minn>=p[lp].first)ans++;
    else{
        ll x=(m-sum)%minn;
        // cerr<<x<<"\n";
        for(int i=0;i<lp;i++){
            // cerr<<i<<" "<<p[i].second<<"\n";
            if(minn<=x+p[i].first){
                ans++;
                break;
            }
        }
    }
    cout<<ans;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    // freopen("candy1.in","r",stdin);
    // freopen("test.txt","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T=1;
    // cin>>T;
    while(T--)solve();
}
/*

2 10
4 1
3 3
-----------
3 15
1 7
2 3
3 1
*/