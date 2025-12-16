#include<bits/stdc++.h>
#define ls x << 1
#define rs (x << 1) | 1
#define ll long long
#define pb push_back
#define in insert
#define pll pair<ll,ll>
#define fi first
#define se second
using namespace std;
mt19937 rd(time(0) ^ clock());
const int N = 1e5 + 10;
struct node{
    ll x,y;
    ll z;
    bool f;
}a[N],b[N],c[N];
ll t;
bool cmp1(node x,node y){
    return x.z < y.z;
}
bool cmp2(node x,node y){
    return x.x < y.x;
}
bool cmp3(node x,node y){
    return x.y < y.y;
}
int n;
ll m;
bool check(int x){
    ll ans = 0;
    // cerr<<x<<" ";
    if(x <= 2 * (m / t)){
        ans = m / t * t;
        // cerr<<ans<<1<<'\n';
        return ans <= m;
    }
    x -= 2 * (m / t);
    // cerr<<x<<" ";
    ans += (ll)(m / t) * t;
    ll p = m % t;
    for(int i = 1;i <= min(n,x);++i){
        // cerr<<x<<" ";
        ans += b[i].x;
    }
    // return ans <= m;
    // cerr<<x + 2 * (m / t)<<" ";
    // cerr<<ans<<'\n';
    return ans <= m;
}
ll get_m(ll x){
    ll ans = 0;
    // cerr<<x<<" ";
    if(x <= 2 * (m / t))return 0;
    x -= 2 * (m / t);
    // cerr<<x<<" ";
    ans += (ll)(m / t) * t;
    ll p = m % t;
    for(int i = 1;i <= min((ll)n,x);++i){
        // cerr<<x<<" ";
        ans += b[i].x;
        b[i].f = 1;
    }
    // return ans <= m;
    // cerr<<x + 2 * (m / t)<<" ";
    // cerr<<ans<<'\n';
    return m - ans;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    cin>>n>>m;
    for(int i = 1;i <= n;++i)cin>>a[i].x>>a[i].y,a[i].z = a[i].x + a[i].y;
    sort(a + 1,a + 1 + n,cmp1);
    cerr<<a[1].x<<" "<<a[1].y<<"\n";
    int cnt = 0;
    t = a[1].z;
    for(int i = 2;i <= n;++i){
        b[++cnt] = c[cnt] = a[i];
    }
    // sort(a + 2,a + 2 + n,cmp2);
    n--;
    // for(int i = 1;i <= n;++i)cerr<<b[i].x<<" ";
    // cerr<<'\n';
    sort(b + 1,b + 1 + n,cmp2);
    int l,r;
    l = 0,r = 2 * (m / t) + n + 1;
    // cerr<<m / t<<"\n";
    cerr<<l<<" "<<r<<'\n';
    // cerr<<((m % t) == 0)<<'\n';
    int ans = 0;
    while(l < r){
        int mid = l + r >> 1;
        if(check(mid)){
            l = mid + 1;
            ans = mid;
            // cerr<<l<<" ";
        }
        else{
            r = mid;
        }
    }
    // cerr<<'\n';
    ll mt = get_m(ans);
    cerr<<mt<<' ';
    bool gl = 0;
    if(mt > a[1].x){
        mt -= a[1].x;
        gl = 1;
    }
    sort(b + 1,b + 1 + n,cmp3);
    for(int i = 1;i <= n;++i){
        if(b[i].f){
            cerr<<b[i].y<<' ';
            if(mt >= b[i].y){
                mt -= b[i].y;
                ans++;
            }
        }
        else{
            if(mt >= b[i].x){
                mt -= b[i].x;
                ans++;
            }
        }
    }
    cerr<<ans<<'\n';
    cout<<ans + gl<<'\n';
}
/*
!noip@Nov29,2025:dream
*/
