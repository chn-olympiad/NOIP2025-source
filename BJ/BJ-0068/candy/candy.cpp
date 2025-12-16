#include <bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
#define ll long long
int n,book[N],fl;
ll m,mn = 2e9,now,ans,res;
struct node {
    ll x,y;
    bool operator < (node nd) const { return x < nd.x; }
} c[N];
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
    cin >> n >> m;
    for(int i = 1;i <= n;i++) cin >> c[i].x >> c[i].y;
    sort(c + 1,c + n + 1);
    for(int i = 1;i <= n;i++) {
        if(mn > c[i].x + c[i].y) fl = i;
        mn = min(mn,c[i].x + c[i].y);
    }
    ll now = 0;
    for(int i = 0;i <= n;i++) {
        now = now + c[i].x;
        ll val = i,lst = (m - now);
        if(lst < 0) continue;
        ans = max(ans,2ll * (lst / mn) + val);
    }  
    cout << ans << "\n";
    return 0;
}