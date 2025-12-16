#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
typedef long long ll;
int n;
ll m;
ll x[N],y[N];
ll mini;//min of the cost

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n>>m;
    mini=LONG_LONG_MAX;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        mini=min(mini,x[i]+y[i]);
    }
    sort(x+1,x+n+1);
    ll ans=0;
    ll out=m/mini*2;
    ll V=m;
    for(int i=1;i<=n;i++){
        if(V<=0) break;
        if(V>=x[i]){
            ans++,V-=x[i]; 
            out=max(out,ans+V/mini*2);
        }
    }
    cout<<out;
}
