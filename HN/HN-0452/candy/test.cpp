//mouse_boy nopi2025 candy
#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("candy.in");
ofstream fout("candy.out");

const int kMaxN = 1e5 + 5;

ll n, m, ans, cnt, sum = 1e9;
bool vis[kMaxN];

struct E {
  ll x, y, z, id;
  bool operator< (const E A) const {
    return (vis[id]? y: x) < (vis[A.id]? A.y: A.x);
  }
}a[kMaxN];

int main() {
	ios::sync_with_stdio(0), cin.tie(0);
  fin >> n >> m;
  for(ll i = 1, x, y; i <= n; i++) {
    fin >> x >> y, sum = min(sum, x + y);
    a[i] = {x, y, x + y, i};
  }
  ll x, y = 0, l, r;
  // cout << sum << '\n';
  for(x = 2; x <= n; x += 2, ans += 2) {
    l = (vis[a[x - 1].id] ? a[x - 1].y : a[x - 1].x);
    r = (vis[a[x].id] ? a[x].y : a[x].x);
    if(l + r > sum) break;
    cnt += l + r;
    // cout << cnt << sum * x / 2 << '\n';
    vis[a[x - 1].id] ^= 1, vis[a[x].id] ^= 1;
    if(a[x - 1].z == sum) {
      y = x - 1;
    }
    if(a[x].z == sum) {
      y = x;
    }
  }
  x -= 2, m -= cnt;
  // cout << m << ' ' << ans << ' ' << y << '\n';
  if(y) {
    if(1 + (m - a[y].y) / sum * 2 == m / sum * 2) {
      if(m % sum < (m - a[y].y) % sum) {
        vis[a[y].id] = 0;
      }
      ans += m / sum * 2, m = max(m % sum, (m - a[y].y) % sum);
    } else if(1 + (m - a[y].y) / sum * 2 < m / sum * 2) {
      ans += m / sum * 2, m %= sum;
    } else {
      ans += 1 + (m - a[y].y) / sum * 2, m -= a[y].y, m %= sum;
      vis[a[y].id] = 0;
    }
  } else {
    ans += m / sum * 2, m %= sum;
  }
  sort(a + 1, a + 1 + n);
  for(int i = 1; i <= n; i++) {
    x = (vis[a[i].id]? a[i].y: a[i].x);
    if(m < x) {
      break;
    }
    m -= x, ans++;
  }
  fout << ans;
	return 0;
}
/*
cd /home/noilinux/HN-0452/candy/ && g++ candy.cpp -o candy -O2 -Wall && time ./candy && size ./candy && diff candy.out ans.out -Bb
*/