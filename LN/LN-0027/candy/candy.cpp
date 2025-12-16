#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 1e5 + 5;
struct Candy{
    int x, y;
    bool operator < (Candy other) const{
        return x < other.x;
    }
} candy[MAXN];
int n;
ll m;
ll tval = 1ll << 60, tid;
ll ans;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin.tie(nullptr) -> sync_with_stdio(0);

    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        cin >> candy[i].x >> candy[i].y;
    }
    sort(candy + 1, candy + n + 1);
    for(int i = 1; i <= n; i++){
        if(candy[i].x + candy[i].y < tval){
            tval = candy[i].x + candy[i].y;
            tid = i;
        }
    }
    ll cost = 0;
    ans = (m / tval) * 2;
    for(int i = 1; i <= n; i++){
        cost += candy[i].x;
        ans = max(ans, ((m - cost) / tval) * 2 + i);
    }
    cout << ans;
    

    return 0;
}