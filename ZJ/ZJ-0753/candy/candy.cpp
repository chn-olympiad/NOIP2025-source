#include<bits/stdc++.h>
#define rep(a, b, c) for(int a=(b);a<=(c);a++)
#define rop(a, b, c) for(int a=(b);a>=(c);a--)
#define pii pair<int,int>
#define mkp make_pair
#define fi first
#define se scond
using namespace std;

namespace MyCode{
    typedef long long ll;
    const int N=5e5+10;

    struct node{
        ll x, y;
    }a[N];
    bool cmp(node a, node b) {
        return a.x<b.x;
    }
    ll n, m, miz, ans, res;
    void Main() {
        cin>>n>>m; miz=1e10;
        rep(i, 1, n) cin>>a[i].x>>a[i].y;
        sort(a+1, a+n+1, cmp);
        rep(i, 1, n) if(a[i].x+a[i].y<=miz) miz=a[i].x+a[i].y;
        rep(i, 0, n) {
            res+=a[i].x;
            if(res>m) break;
            ans=max(ans, i+((m-res)/miz)*2ll);
        }
        cout<<ans<<'\n';
    }
}

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    MyCode::Main();
    return 0;
}