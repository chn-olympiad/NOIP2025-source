#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

#define cfor(i, a, b) for (int i = a; i <= b; i++)
#define ofor(i, a, b) for (int i = a; i < b; i++)
#define bfor(i, a, b) for (int i = a; i >= b; i--)
#define mset(a, x) memset(a, x, sizeof(a))
const int X = 1e5 + 5;
// const int inf = 0x3f3f3f3f;

int n;
ll m, one[X], two[X], ans, sum, cnt, rem;

int main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  ios::sync_with_stdio(false); cin.tie(nullptr);
  cin >> n >> m;
  cfor (i, 1, n) {
    cin >> one[i] >> two[i];
    two[i] += one[i];
  }
  sort(one + 1, one + n + 1);
  sort(two + 1, two + n + 1);
  cnt = m / two[1];
  sum = m / two[1] * 2;
  rem = m % two[1];
  ans = sum;
  cfor (i, 1, n) {
    if (rem < one[i]) {
      ll k = (one[i] - rem + two[1] - 1) / two[1];
      cnt -= k;
      if (cnt < 0) break;
      sum -= 2 * k;
      rem += two[1] * k;
    }
    rem -= one[i];
    sum++;
    ans = max(ans, sum);
  }
  cout << ans;
  return 0;
}