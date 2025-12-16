#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair <int, int> pii;
typedef pair <ll, ll> pll;
typedef long double ld;
const int MOD = 998244353;
#define len(x) ((int)((x).size()))
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

template <typename T> T qpow(T a, ll b){
    T res = 1;
    while (b > 0){
        if (b & 1) res *= a;
        b >>= 1; a *= a;
    }
    return res;
}
int znorm(int x){
    if (x >= MOD) x -= MOD;
    else if (x < 0) x += MOD;
    return x;
}
struct Z{
    int val;
    Z () {val = 0;}
    Z (ll x) {val = znorm(x % MOD);}
    Z operator += (const Z &u) {val = znorm(val + u.val); return *this;}
    Z operator -= (const Z &u) {val = znorm(val - u.val); return *this;}
    friend Z operator + (Z u, Z v) {u += v; return u;}
    friend Z operator - (Z u, Z v) {u -= v; return u;}
    friend Z operator * (Z u, Z v) {return Z((ll)u.val * v.val);}
    Z operator *= (const Z &u) {*this = *this * u; return *this;}
    Z inv() {return qpow(*this, MOD - 2);}
    friend Z operator / (Z u, Z v) {return u * (v.inv());}
    Z operator /= (const Z &u) {*this = *this / u; return *this;}
    friend ostream& operator << (ostream &o, const Z &u) {o << u.val; return o;}
};

Z C[5005][5005];
Z p2[5005] = {1};

int n, m;
int a[5005];

void solve(){
    cin >> n >> m;
    for (int i = 0; i < n; i++) cin >> a[i];
    sort(a, a + n);
    reverse(a, a + n);
    int p = 0;

    Z ans = 0;

    for (int i = 0; i < n; i++){
        while (p < n and 2 * a[p] > a[i]) p++;
        if (i + p >= m - 1){
            int pt = p;
            for (int j = p - 1; j > i; j--){
                while (pt < n and a[pt] + a[j] >= a[i]) pt++;
                if (a[j] >= a[i]) break;
                // cout << "i " << i << " j " << j << " pt " << pt << endl;
                int part1 = i, part2 = j - i - 1, part3 = (n - pt);
                // cout << part1 << ' ' << part2 << ' ' << part3 << endl;
                int need = m - 2 - part1;
                if (need >= 0 and need <= part1 + part2){
                    // cout << C[part1 + part2][need] * p2[part3] << endl;
                    ans += C[part1 + part2][need] * p2[part3];
                }
            }
        }
    }
    cout << p2[n] - ans << endl;
}
int main(){
    assert(freopen("sale.in", "r", stdin));
    assert(freopen("sale.out", "w", stdout));

    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    for (int i = 0; i <= 5000; i++){
        for (int j = 0; j <= i; j++){
            if (j == 0 or j == i) C[i][j] = 1;
            else C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
        }
    }
    for (int i = 1; i <= 5000; i++) p2[i] = p2[i - 1] * 2;

    int c, T; cin >> c >> T;
    while (T--) solve();

    return 0;
}
// chennie bless me