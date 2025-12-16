#include<bits/stdc++.h>
// #include<bits/extc++.h>
#define int long long
#define ll long long
#define pii pair<int,int>
#define x first
#define y second
#define rep(i,a,b) for(int i=(a);i<=(b);++i)
#define per(i,a,b) for(int i=(a);i>=(b);--i)
#define pb push_back
#define mkp make_pair
#define lowbit(x) (x&-x)
#define all(v) v.begin(),v.end()
#define debug(x) cerr<<#x<<' '<<x<<'\n';
using namespace std;
const int N = 1e6+5, mod = 1e9+7;
// using namespace __gnu_pbds;
// tree<int,null_type,less<int>,rb_tree_tag,tree_order_statistics_node_update> tr;
struct node {
    int a,b;
} c[N],d[N];
signed main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int n,m; cin>>n>>m;
    rep(i,1,n) cin>>c[i].a>>c[i].b;
    sort(c+1,c+n+1,[&](node &a,node &b) {
        if(a.a+a.b!=b.a+b.b) return a.a+a.b<=b.a+b.b;
        return a.a<b.a;
    });
    int mn=c[1].a+c[1].b;
    rep(i,2,n) d[i-1]=c[i];
    sort(d+1,d+n,[&](node &a,node &b){return a.a<b.a;});
    auto calc = [&](int m,int ysz) -> int {
        int zs=m/mn,ys=m%mn;
        int ret=ysz+zs*2;
        if(ys>=c[1].a) return ret+1;
        else return ret;
    }; int res=calc(m,0),chs;
    rep(i,1,n-1) {
        if(d[i].a>m) continue;
        chs+=1,m-=d[i].a;
        res=max(res,calc(m,chs));
    } cout<<res<<'\n';
    return 0;
}
/*
    1. keep calm and trust urself.
    2. read the problems carefully.
    3. think twice code once, think once code forever.
    4. integer overflow, array size, devided by zero, file I/O.
    5. think about all the algorithms u've learnt.
    6. do not delete, use // instead.
    7. one mistake can't ruin ur test, but mental breakdown can.
    That one day, when we look back at where we started, we'll be amazed by how far we've comed.
    I'll never betray ur love.
*/