#include<bits/stdc++.h>
#define ll long long
#define rep(i,x,y) for(int (i)=(x);(i)<=(y);++(i))
#define pre(i,x,y) for(int (i)=(x);(i)>=(y);--(i))
using namespace std;
const ll N=1e5+10;
const ll INF=1e18;

ll n,m,minn=INF,ans;
struct node{
    ll x,y;
}t[N];

bool cmp(node x,node y){
    return x.x<y.x;
}
void solve(){
    cin>>n>>m;
    rep(i,1,n) cin>>t[i].x>>t[i].y,minn=min(minn,t[i].x+t[i].y);
    sort(t+1,t+n+1,cmp);
    ll x=m;
    rep(i,0,n){
        x-=t[i].x;
        ans=max(ans,(ll)i+x/minn*2);
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int _=1;
    // cin>>_;
    while(_--){
        solve();
    }
}