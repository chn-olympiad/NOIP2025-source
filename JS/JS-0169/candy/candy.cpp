#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const int N = 100005;
int n;
ll m;
struct str{
    ll x,y;
    bool nowx;
    str() {
        nowx = 1;
    }
}a[N];
bool cmp( str x, str y ) {
    return x.x < y.x;
}
bool cmp2( str x, str y ) {
    return x.x + x.y < y.x + y.y;
}

bool flagA=1, flagB=1;
bool buyed[N];

void solveA(){
    sort( a+1, a+1+n, cmp );
    cout << m / a[1].x;
}

void solveB(){
    sort( a+1, a+1+n, cmp2 );
    ll ans = 0;
    ans += m / (a[1].x + a[1].y) * 2;
    m %= a[1].x + a[1].y;
    sort( a+1, a+1+n, cmp );
    if(m >= a[1].x)ans++;
    cout << ans;
}

void solveZ(){
    sort( a+1, a+1+n, cmp2 );
    ll ans = 0;
    ll cost = a[1].x + a[1].y;
    ans += m / cost * 2;
    m %= cost;
    sort( a+1, a+1+n, cmp );
    for(int i=1;i<=n-1;i++) {
        if( m >= a[i].x ){
            m -= a[i].x;
            ans++;
        }
        else if( a[i].x + a[i+1].x <= cost ) {
            m += cost;
            m -= a[i].x + a[i+1].x;
            i++;
        }
    }
    cout << ans;
}

void solve() {
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> a[i].x >> a[i].y;
        if(a[i].x != a[i].y) flagA = 0;
        if(a[i].x < a[i].y) flagB = 0;
    }
    // if( flagA ){
    //     solveA();
    //     return;
    // }
    // if( flagB ){
    //     solveB();
    //     return;
    // }
    solveZ();
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    solve();
    return 0;
}