#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m;
ll x[100006],y[100006];
ll minn=1e10;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        minn=min(x[i]+y[i],minn);
    }
    ll ans=m/minn*2;
    ll k=m%minn;
    sort(x+1,x+n+1);
    bool fi=0;
    ll tot=0,sum=ans;
    for(int i=1;i<=n;i++){
        if(tot+x[i]>k){
            sum--;
            tot+=x[i];
            k+=minn;
        }else{
            sum++;
            tot+=x[i];
        }
        ans=max(ans,sum);
    }
    cout<<ans;
    return 0;
}
