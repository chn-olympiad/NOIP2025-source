#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=1e5+10,INF=2e9+7;
ll n,m;
ll x[N],y[N],z[N];
ll id=0,minn=INF;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        z[i]=x[i]+y[i];
        minn=min(minn,z[i]);
    }
    sort(x+1,x+n+1);
    for(ll i=1;i<n;i++){
        if(x[i]+x[i+1]<minn){
            m-=x[i];
            id=i;
        }else break;
    }
    ll k=m/minn,w=m%minn;
    if(w>=x[id+1]) id++;
    cout<<2*k+id;
    return 0;
}
