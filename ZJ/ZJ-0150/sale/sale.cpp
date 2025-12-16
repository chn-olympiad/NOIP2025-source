#include<bits/stdc++.h>
using namespace std;
#define int long long
#define x first
#define y second
typedef pair<int, int> PP;
typedef double db;
const int N = 1e5 + 5;
const int mod = 998244353;
int n, m;
PP a[N];
bool cmp1(PP wasd, PP dsaw) {
    if(wasd.x == dsaw.x) return wasd.y < dsaw.y;
    return wasd.x > dsaw.x;
}
namespace celinia1 {
    int price[N];
    int f[N];
    int check3() {
        for(int i = 0; i <= m; i ++) f[i] = 0;
        for(int i = 1; i <= n; i ++) {
            for(int j = m; j >= price[a[i].y]; j --) {
                f[j] = max(f[j], f[j - price[a[i].y]] + a[i].x);
            }
        }
        int ans = 0;
        for(int i = 0; i <= m; i ++) ans = max(ans, f[i]);
        return ans;
    }
    int pos[N];
    bool cmp2(int i, int j) {
        if(a[i].x * (3 - price[i]) == a[j].x * (3 - price[j])) {
            if(a[i].x != a[j].x) return a[i].x > a[j].x;
            return a[i].y < a[j].y;
        }return a[i].x * (3 - price[i]) > a[j].x * (3 - price[j]);
    }
    bool cmpid(PP wasd, PP dsaw) {
        return wasd.y < dsaw.y;
    }
    int check2() {
        for(int i = 1; i <= n; i ++) pos[i] = i;
        sort(a + 1, a + n + 1, cmpid);
        sort(pos + 1, pos + n + 1, cmp2);
        // for(int i = 1; i <= n; i ++) cout << pos[i] << ' ';
        // puts("");
        int m1 = m;
        int ans = 0;
        for(int tmp = 1; tmp <= n; tmp ++) {
            int i = pos[tmp];
            if(price[i] <= m1) m1 -= price[i], ans += a[i].x;
        } return ans;
    }
    void solve() {
        int ans = 0;
        for(int mask = 0; mask < (1 << n); mask ++) {
            for(int i = 0; i < n; i ++) {
                if((mask >> i) & 1) price[i + 1] = 2;
                else price[i + 1] = 1;
            }
            if(check3() == check2()) {
                ans ++;
            }
        }
        cout << ans << endl;
    }
}
int mi[N];
namespace celinia2 {
    void solve() {
        int ans = mi[n];
        sort(a + 1, a + n + 1, cmp1);
        //only 1
        for(int i = 2; i <= n; i ++) {
            if(a[i].x < a[1].x && (a[i].x * 2 > a[1].x)) ans --, ans = (ans + mod) % mod;
        }
        for(int i = 2; i <= n; i ++) {
            for(int j = i + 1; j <= n; j ++) {
                if(a[i].x + a[j].x < a[1].x && a[i].x * 2 > a[1].x) ans = (ans - mi[n - j] + mod) % mod;
            }
        }
        cout << ans << endl;
    }
}
namespace celinia3 {
    void solve() {
        int ans = mi[n];
        sort(a + 1, a + n + 1, cmp1);
        if(a[n].x < a[n - 1].x && a[n].x * 2 > a[n - 1].x) ans --, ans = (ans + mod) % mod;
        cout << ans << endl;
    }
}
int ID;
signed main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    // freopen("sale/sale2.in", "r", stdin);
    // freopen("B.out", "w", stdout);
    int T; cin >> ID >> T; 
    while(T --) {
        cin >> n >> m;
        mi[0] = 1;
        for(int i = 1; i <= n; i ++) mi[i] = mi[i - 1] * 2 % mod;
        for(int i = 1; i <= n; i ++) {
            scanf("%lld", &a[i].x), a[i].y = i;
        }
        if(ID <= 5) celinia1::solve();
        else if(ID == 7 || ID == 8 ||ID == 9 || ID == 14 || ID == 15) celinia2::solve();
        else if(ID == 16 || ID == 18) cout << mi[n] << endl;
        else if(ID == 17) celinia3::solve();
    }
    return 0;
}