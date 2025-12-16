#include <bits/stdc++.h>
#define ll long long
#define pll std::pair<ll,ll>

using std::cin;
using std::cout;
using std::endl;

ll x[100005],y[100005];
std::set<pll> st;

ll nxt(ll num,ll p){
    if(x[p]==num)return y[p];
    else return x[p];
}

ll ans=0,mn=5e18;

int main(void){

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    std::ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);


    ll n,m;
    cin>>n>>m;
    for(ll i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        st.insert({x[i],i});
        mn=std::min(mn,x[i]+y[i]);
    }

    ans=std::max(ans,(m/mn)*2ll);
    ll cur=0;

    while(!st.empty()){
        ll p=(*st.begin()).second;
        ll num=(*st.begin()).first;
        if(m<num)break;
        st.erase(st.begin());
        m-=num;cur++;
        ans=std::max(ans,cur+(m/mn)*2ll);
    }

    cout<<ans<<endl;

    return 0;

}