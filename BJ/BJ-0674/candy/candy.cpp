#include <iostream>
#include <cstdlib>
#include <algorithm>
#define ll long long
using namespace std;

const int N=100005;

int x[N],y[N],s[N];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    ll n,m;
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>x[i]>>y[i];
        s[i]=x[i]+y[i];
    }sort(x+1,x+n+1);
    sort(s+1,s+n+1);
    ll ans=0,fans=0;
    x[n+1]=2e9;
    //for(int i=1;i<=20;++i){
    //    cout<<x[i]<<' '<<s[i]<<'\n';
    //}
    for(int i=1;i<=n+1;++i){
        ll cnt=m/s[1];
        fans=max(fans,ans+cnt*2);
        if(m<x[i]){
            break;
        }m-=x[i];
        ++ans;
    }cout<<fans;
    return 0;
}
