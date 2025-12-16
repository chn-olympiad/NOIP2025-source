#include<bits/stdc++.h>
#define ls x << 1
#define rs (x << 1) | 1
#define ll long long
#define pb push_back
#define in insert
#define pll pair<ll,ll>
#define fi first
#define se second
#define db double
using namespace std;
mt19937 rd(time(0) ^ clock());
const int N = 5005;
const ll mod = 998244353;
db a[N];
struct node{
    db x;
    db s;
    bool f;
    bool operator<(const node &_)const{
        return x != _.x?x > _.x:s > _.s;
    }
};
ll ksm(ll x,ll y){
    ll res = 1;
    while(y){
        if(y & 1)res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
bool cmp(node _1,node _2){
    return _1.s > _2.s;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,m;
        cin>>n>>m;
        vector<db>b;
        for(int i = 1;i <= n;++i)cin>>a[i],b.pb(a[i]);
        sort(a + 1,a + 1 + n);
        ll ans = 0;
        if(m == 1){
            cout<<ksm(2,n)<<'\n';
            continue;
        }
        else{
            for(int mask = 1;mask <= (1 << (n));++mask){
                vector<node>c;
                ll sum = 0;
                int t = m;
                for(int i = 0;i < n;++i){
                    cerr<<((mask & (1 << (i))) != 0);
                    if(!(mask & (1 << (i)))){
                        c.pb({b[i] / 2.0,b[i],1});
                    }
                    else{
                        c.pb({b[i],b[i],0});
                    }
                }
                cerr<<' ';
                sort(c.begin(),c.end());
                bool clf = 0;
                for(auto it:c){
                    if(it.f){
                        if(t >= 2){
                            sum += it.s;
                            t -= 2;
                        }
                    }
                    else{
                        if(t){
                            sum += it.s;
                            t--;
                        }
                    }
                    if(!t)break;
                }
                ll sum2 = 0;
                sort(c.begin(),c.end(),cmp);
                t = m;
                for(auto it:c){
                    // cerr<<(ll)t<<" ";
                    if(it.f){
                        if(t >= 2){
                            sum2 += (ll)it.s;
                            t -= 2;
                        }
                    }
                    else {
                        if(t){
                            sum2 += (ll)it.s;
                            t--;
                        }
                    }
                }
                cerr<<(ll)sum<<' ';
                cerr<<(ll)sum2<<'\n';
                if(sum >= sum2&&!clf)ans = (ans + 1) % mod;
            }
            cout<<ans<<'\n';
        }
    }
}
/*

!noip@Nov29,2025:dream
*/
