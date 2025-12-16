#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5009, p = 998244353;

ll n, m, a[N], w[N], cnt;
struct Node {ll a, w, id;} A[N];
bool cmp(Node A, Node B) {
    if ((double)A.a/A.w > (double)B.a/B.w) return 1;
    else if ((double)A.a/A.w == (double)B.a/B.w && A.a > B.a) return 1;
    else if ((double)A.a/A.w == (double)B.a/B.w && A.a == B.a && A.id < B.id) return 1;
    return 0;
}
void dfs(int x) {
    if (x > n) {
        for (int i = 1; i <= n; i++) A[i] = (Node){a[i], w[i]};
        sort(A+1, A+n+1, cmp);
        ll ans1 = 0, w1 = m, ans2 = 0, w2 = m, cheap = 1e18;
        for (int i = 1; i <= n; i++) {
            if (w1 >= A[i].w) {
                w1 -= A[i].w, ans1 += A[i].a;
            }
            if (w2 >= A[i].w) {
                w2 -= A[i].w, ans2 += A[i].a;
                if (A[i].w == 1 && A[i].a < cheap) cheap = A[i].a;
            }
            else if (w2 == 1) {
                if (cheap != 1e18) ans2 = ans2-cheap+A[i].a;
                w2 = 0;
            }
        }
        if (ans1 > ans2) ans2 = ans1;
        if (ans1 == ans2) cnt++;
        return ;
    }
    w[x] = 1;
    dfs(x+1);
    w[x] = 2;
    dfs(x+1);
}
void solve() {
    cin >> n >> m;
    cnt = 0;
    for (int i = 1; i <= n; i++) cin >> a[i];
    dfs(1);
    cout << cnt << '\n';
}
ll power(ll a, ll b) {
    ll ret = 1;
    for (; b; b>>=1) {
        if (b&1) ret = ret*a%p;
        a = a*a%p;
    }
    return ret;
}
void solveB() {
    cin >> n >> m;
    cnt = power(2, n);
    for (int i = 1; i <= n; i++) w[i] = 2;
    for (int i = 1; i <= n; i++) A[i] = (Node){a[i], w[i]};
    sort(A+1, A+n+1, cmp);
    ll ans1 = 0, w1 = m, ans2 = 0, w2 = m, cheap = 1e18;
    for (int i = 1; i <= n; i++) {
        if (w1 >= A[i].w) {
            w1 -= A[i].w, ans1 += A[i].a;
        }
        if (w2 >= A[i].w) {
            w2 -= A[i].w, ans2 += A[i].a;
            if (A[i].w == 1 && A[i].a < cheap) cheap = A[i].a;
        }
        else if (w2 == 1) {
            if (cheap != 1e18) ans2 = ans2-cheap+A[i].a;
            w2 = 0;
        }
    }
    if (ans1 > ans2) ans2 = ans1;
    if (ans1 != ans2) {
        cnt = (cnt-1+p) % p;
    }
    cout << cnt << '\n';
}
int main() {
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c0, T;
    cin >> c0 >> T;
    while (T--) {
        if (c0 == 16) solveB();
        else solve();
    }
    return 0;
}
