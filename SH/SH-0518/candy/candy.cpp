#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+9;
ll a[N],b[N];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll n,m,minn=2.2e18,maxn=0;
    cin>>n>>m;
    for(ll i = 1;i <= n;i++){
        cin>>a[i]>>b[i];
        minn=min(minn,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    for(ll i = 1;i <= n;i++)a[i]+=a[i-1];
    for(ll i = 0;i <= n;i++){
        maxn=max(maxn,i+(m-a[i])/minn*2);
    }
    cout<<maxn;
    return 0;
}
