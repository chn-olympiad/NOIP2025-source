#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll N=1e5+5;
ll n,m,a[N],b[N],mn=8e18,ans=-1;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i]>>b[i],mn=min(mn,a[i]+b[i]);
    sort(a+1,a+n+1);
    ll s=m;
    ans=s/mn*2;
    for(int i=1;s>=a[i]&&i<=n;i++){
        s-=a[i];
        ans=max(ans,s/mn*2+i);
    }
    cout<<ans;
    return 0;
}
