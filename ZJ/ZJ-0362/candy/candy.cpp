#include<bits/stdc++.h>
using namespace std;

typedef long long ll;
const ll N=1e5+5;

ll n,m;
ll x[N],y[N];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        y[i]+=x[i];
    }
    sort(x+1,x+n+1);
    sort(y+1,y+n+1);
    ll ans=0;
    for(int i=1;i<=n;i++) x[i]+=x[i-1];
    for(int i=0;i<=n;i++){
        if(x[i]>m) break;
        ans=max(ans,i+(m-x[i])/y[1]*2);
    }
    cout<<ans;
}