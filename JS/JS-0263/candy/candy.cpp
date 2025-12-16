#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n;
ll m;
const int N=1e5+10;
ll a[N],b[N];
ll k=INT_MAX;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        b[i]=a[i]+b[i];
        k=min(k,b[i]);
    }
    sort(a+1,a+1+n);
    ll ans=0,sum=0;
    ans=m/k*2;
    for(int i=1;i<=n;i++){
        sum+=a[i];
        ans=max(ans,i+((m-sum)/k*2));
    }
    cout<<ans;
    return 0;
}
