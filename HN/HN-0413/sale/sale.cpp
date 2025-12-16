#include <bits/stdc++.h>
#define int long long
#define fi first
#define se second
#define mkp(x, y) make_pair(x, y)
using namespace std;
using LL = long long;
using Pii = pair<int, int>;

ifstream fin("sale.in");
ofstream fout("sale.out");

const int kMaxN = 5e3 + 5, kMod = 998244353;

int c, T, n, m, pty, pos[kMaxN], psum[kMaxN], sum[kMaxN];
LL frac[kMaxN], a[kMaxN], b[kMaxN], cyx[kMaxN][kMaxN];
map<LL, LL> cnt;

LL Pow(LL x, LL n = kMod - 2, LL ans = 1) {
  for(; n; n >>= 1, x = x * x % kMod) {
    if(n & 1) {
      ans = ans * x % kMod;
    }
  }
  return ans;
}

LL C(int x, int y) {
  if(!x) {
    return 1;
  }
  return frac[y] * Pow(frac[x]) % kMod * Pow(frac[y - x]) % kMod;
}

int Find(LL x) {
  int pos = lower_bound(b + 1, b + n + 1, x) - b - 1;
  return n - pos + 1;
}

LL Get_ans() {
  cnt.clear();
  fin >> n >> m;
  pty = n;
  for(int i = 1; i <= n; i++) {
    fin >> a[i];
    cnt[a[i]]++;
  }
  sort(a + 1, a + n + 1);
  n = unique(a + 1, a + n + 1) - a - 1;
  psum[0] = 0;
  for(int i = 1; i <= n; i++) {
    psum[i] = psum[i - 1] + cnt[a[i]];
    b[i] = a[i];
  }
  psum[n + 1] = psum[n];
  frac[0] = 1;
  for(int i = 1; i <= m; i++) {
    frac[i] = frac[i - 1] * i % kMod;
  }
  sort(a + 1, a + n + 1, greater<int>());
  for(int i = 1; i <= n; i++) {
    sum[i] = sum[i - 1] + cnt[a[i]];
    pos[n - i + 1] = lower_bound(b + 1, b + n + 1, b[i] * 2) - b;
    pos[n - i + 1] = sum[n - pos[n - i + 1] + 1];
  }
  for(int i = 1; i <= n; i++) {
    for(int j = 1; j <= pos[i]; j++) {
      cyx[i][j] = cyx[i][j - 1] + C(j, pos[i]);
    }
  }
  LL ans = 0;
  for(int i = 1; i <= n; i++) {
    //cout << i << " " << a[i] << " " << pos[i] << "\n";
  }
  for(int i = 1; i <= n; i++) {
    for(int j = i + 1; j <= n; j++) {
      if(a[j] * 2 > a[i]) {
       int p = Find(a[i] - a[j]);
       //cout << i << " " << j << " " << p << "\n";
       int tot = m - 2 - (sum[j - 1] - 1);
       //cout << tot << " " << pos[j] << "\n";
       if(tot < 0 || tot > pos[j]) {
          continue;
       }
       //cout << cnt[a[i]] << " " << cnt[a[j]] << "\n";
       //cout << cyx[j][pos[j]] << " " << cyx[j][tot - 1] << "\n";
       //cout << C(tot, pos[j]) * Pow(2, pty - sum[p - 1]) % kMod * (Pow(2, cnt[a[i]]) - 1 + kMod) % kMod * (Pow(2, cnt[a[j]]) - 1 + kMod) % kMod << "\n";
       (ans += (cyx[j][pos[j]] - cyx[j][tot - 1]) * Pow(2, pty - sum[p - 1]) % kMod * (Pow(2, cnt[a[i]]) - 1 + kMod) % kMod * (Pow(2, cnt[a[j]]) - 1 + kMod) % kMod) %= kMod;
      } else {
        break;
      }
    }
  }
  //cout << ans << "\n";
  return (Pow(2, pty) - ans + kMod) % kMod;
}

/*
pos[i]: i qian mian di yi ge > 2a[i] de shu
*/

signed main() {
  ios::sync_with_stdio(0), cin.tie(0);
  for(fin >> c >> T; T--; ) {
    fout << Get_ans() << "\n";
  }
  return 0;
}
/*
opened at 9:30

cyx bless me to complete this code and accept it secessfully
cyx bless me to complete this code and accept it secessfully
cyx will ak this contest
cyx will ak this contest
5 5
483903342 335678433 241951671 241951671 251607302

why math again?
cyx,help me!

I'm dying now  12:08

help me!

I'm dead

Oh No!

T2 gong shi zhi jie si le
*/
