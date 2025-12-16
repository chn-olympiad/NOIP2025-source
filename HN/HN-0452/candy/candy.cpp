//mouse_boy nopi2025 candy
#include<bits/stdc++.h>
#define ll long long

using namespace std;

ifstream fin("candy.in");
ofstream fout("candy.out");

const int kMaxN = 1e5 + 5;

ll n, m, ans, cnt, sum = 1e9;
int vis[kMaxN];

struct E {
  ll x, y, z, id;
  bool operator< (const E A) const {
    return (vis[id]? y: x) > (vis[A.id]? A.y: A.x);
  }
}a[kMaxN];

priority_queue<E> q;

int main() {
	ios::sync_with_stdio(0), fin.tie(0);
  fin >> n >> m;
  for(ll i = 1, x, y; i <= n; i++) {
    fin >> x >> y, sum = min(sum, x + y);
    a[i] = {x, y, x + y, i};
    q.push(a[i]);
  }
  if(n == 1) {
    fout << m / sum + ((n % sum) > a[1].x);
    return 0;
  }
  ll aa;
  E l;
  for(; ;) {
    l = q.top(), q.pop();
    aa = (vis[l.id] ? l.y : l.x);
    if(aa * 2 >= sum || aa > m) break;
    ans++, m -= aa;
    vis[l.id] ^= 1;
    q.push(l);
  }
  ans += m / sum * 2, m %= sum, cnt = 0;
  for(; ;) {
    l = q.top(), q.pop();
    aa = (vis[l.id] ? l.y : l.x);
    if(aa > m) break;
    ans++, m -= aa;
    vis[l.id] ^= 1;
    q.push(l);
  }
  fout << ans;
	return 0;
}
/*
cd /home/noilinux/HN-0452/candy/ && g++ candy.cpp -o candy -O2 -Wall && time ./candy && size ./candy && diff candy.out ans.out -Bb
*/