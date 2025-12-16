#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

#define cfor(i, a, b) for (int i = a; i <= b; i++)
#define ofor(i, a, b) for (int i = a; i < b; i++)
#define bfor(i, a, b) for (int i = a; i >= b; i--)
#define mset(a, x) memset(a, x, sizeof(a))
const int X = 5e4 + 5;
// const int inf = 0x3f3f3f3f;

int n, Q;
ll a[X], sum[X];
struct qry {
  int l, r, idx;
} q[X];
ll ans[X];

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(nullptr);
  cin >> n;
  cfor (i, 1, n) {
    cin >> a[i];
    sum[i] = sum[i - 1] + a[i];
  }
  cfor (i, 1, Q) {
    cin >> q[i].l >> q[i].r;
  }
  
  return 0;
}