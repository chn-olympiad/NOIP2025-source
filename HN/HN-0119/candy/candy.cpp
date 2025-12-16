#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int inf = 0x3f3f3f3f;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const int N = 2e5 + 5;
struct pri {
    ll a, b, w, id;
};
void work() {
    ll n, m, wn = INF, ans = 0, pos = 0;
    cin >> n >> m;
    vector<pri> v(n+1);
    for(int i = 1; i <= n; i++) {
        cin >> v[i].a >> v[i].b;
        v[i].w = v[i].a + v[i].b;
        v[i].id = i;
        if(v[i].w < wn) {
            wn = v[i].w;
            pos = i;
        } else if(v[i].w == wn) {
            pos = -1;
        }
    }
    sort(v.begin()+1, v.end(), [](pri a, pri b) {
        return a.a < b.a;
    });
    vector<ll> res;
    for(int i = 1; i <= n; i++) {
        if(v[i].a * 2 <= wn) {
            ans++;
            m -= v[i].a;
            res.push_back(v[i].b);
        }
        else {
            if(v[i].id == pos) res.push_back(v[i].b);
            else res.push_back(v[i].a);
        }
    }
    ans += (m/wn) * 2;
    m %= wn;
    sort(res.begin(), res.end());
    for(auto i : res) {
        if(m >= i) {
            m -= i;
            ans++;
        }
    }
    cout << ans << '\n';
}//30min AC feeling good
int main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T = 1;
    // cin >> T;
    while(T--) {
        work();
    }
    return 0;
}