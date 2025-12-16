#include <bits/stdc++.h>

#define int long long

using namespace std;

using R = pair<int, int>;

constexpr int N = 1e5 + 10;
int x[N], y[N];
priority_queue<R, vector<R>, greater<R>> q;

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);
  
  cin.tie(nullptr)->sync_with_stdio(false);
  
  int n, m;
  cin >> n >> m;
  
  m *= 2;
  
  for (int i = 1; i <= n; i++) {
    cin >> x[i] >> y[i];
    
    x[i] *= 2, y[i] *= 2;
    q.emplace(x[i], false);
    q.emplace((x[i] + y[i]) / 2, true);
  }
  
  int cnt = 0;
  priority_queue<int> v;
  while (q.size()) {
    R a = q.top();
    q.pop();
    
    if (a.first > m) {
//      cout << a.first / 2 << ' ' << m / 2 << " break\n";
      break;
    }
    
    if (!a.second) {
      cnt++, m -= a.first;
      v.emplace(a.first);
      
//      cout << a.first / 2 << " !\n";
    }
    else {
      int c = m / a.first, d = c / 2 * 2;
      cnt += d, m -= d * a.first;
      
//      cout << a.first / 2 << " x" << d << '\n';
      
      if (c % 2 && v.size() && v.top() + m >= a.first) {
//        cout << "left " << m / 2 << ", add " << v.top() / 2 << ", extra x2" << '\n';
        cnt++, m = m + v.top() - a.first * 2;
        v.pop();
      }
    }
  }
  
  cout << cnt;
}

