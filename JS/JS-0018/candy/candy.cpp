#include <bits/stdc++.h>
#define ll long long
using namespace std;

inline ll read(){
    ll x=0;char c=getchar();
    while (!isdigit(c))c=getchar();
    while (isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=getchar();
    return x;
}

struct node{
    ll a,b;
}p[100005];

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0);cout.tie(0);
    ios::sync_with_stdio(false);
    ll n,m,mi=1e18;
    cin >> n >> m;
    for (ll i=1;i<=n;i++){
        cin >> p[i].a >> p[i].b;
        mi=min(mi,p[i].a+p[i].b);
    }
    ll ans=0,sm=0;
    //cerr<<mi<<":"<< ans<<"\n";
    sort(p+1,p+1+n,[](node a,node b){
       return a.a<b.a;
    });
    for (ll i=1;i<=n;i++){
        if (m>=sm)
        ans=max(ans,(m-sm)/mi*2+i-1);
        sm+=p[i].a;
    }
    if (m>=sm)ans=max(ans,(m-sm)/mi*2+n);
    //cerr<<m<<"\n";
    cout<< ans;
    return 0;
}
