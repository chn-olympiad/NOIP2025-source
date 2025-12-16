#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
#define pb push_back
using namespace std;
constexpr int N=1e5+5;
typedef long long ll;
int n;
ll m;
ll a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    ll mn=1e18;
    cin>>n>>m;
    rep(i,1,n){
        ll x,y;
        cin>>x>>y;
        mn=min(mn,x+y);
        a[i]=x;
    }
    sort(a+1,a+1+n);
    ll ans=m/mn*2;
    rep(i,1,n){
        m-=a[i];
        ans=max(ans,m/mn*2+i);
    }
    cout<<ans;
    return 0;
}