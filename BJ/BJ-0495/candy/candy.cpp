#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
int n;
ll m,a[N],b[N],ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
    cin>>n>>m;
    ll c=2e18;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        c=min(c,a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    ll sum=m;
    ans=2ll*(m/c);
    for(int i=1;i<=n;i++){
        sum-=a[i];
        if(sum<0) break;
        ans=max(ans,i+2ll*(sum/c));
    }
    cout<<ans;
    return 0;
}