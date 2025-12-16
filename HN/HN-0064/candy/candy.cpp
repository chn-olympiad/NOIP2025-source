#include<bits/stdc++.h>
#define int long long
#define rep(i, a, b) for(int i = (a); i <= (b); i ++)
#define per(i, a, b) for(int i = (a); i >= (b); i --)
#define RD read()
using namespace std;
inline int read() {
  int x = 0, f = 1;
  char ch = getchar();
  while(ch < '0' || ch > '9') { if(ch == '-') f = -1; ch = getchar(); }
  while('0' <= ch && ch <= '9') { x = (x << 1) + (x << 3) + (ch ^ 48); ch = getchar(); }
  return x * f;
}

int const N = 1e5 + 5, inf = 1e18 + 1;

int n, m;
struct node { int x, y, p; } a[N << 2], b[N << 2];
int tot = 0;
bool cmp1(node a, node b) { return a.x + a.y < b.x + b.y; }
bool cmp2(node a, node b) { return a.x < b.x; }
bool cmp(node a, node b) {
  if(!a.p && !b.p) return a.x + a.y < b.x + b.y;
  if(a.p && b.p) return a.x < b.x;
  if(!a.p && b.p) return a.x + a.y < 2 * b.x;
  if(a.p && !b.p) return 2 * a.x < b.x + b.y;
}
bool vis[N << 2];
priority_queue<int, vector<int>, greater<int> > q, q2;
priority_queue<int> q1;

int arr[N << 2];

signed main() {
  freopen("candy.in", "r", stdin);
  freopen("candy.out", "w", stdout);

  n = RD, m = RD;
  rep(i, 1, n) a[i].x = RD, a[i].y = RD, a[i].p = 0;
  rep(i, 1, n) a[n + i] = {a[i].x, a[i].y, 1};

  sort(a + 1, a + 1 + n + n, cmp);
  // rep(i, 1, n << 1) printf("%lld %lld %lld\n", a[i].x, a[i].y, a[i].p);
  int ans = 0;
  rep(i, 1, n << 1) {
    if(!a[i].p) {
      // while(q.size() && a[i].x + a[i].y > q.top() * 2) {
      //   if(m >= q.top()) {
      //     m -= q.top();
      //     ans ++;
      //   }
      //   q.pop();
      // }
      int c = m / (a[i].x + a[i].y);
      ans += 2 * c;
      m %= (a[i].x + a[i].y);
      if(!c) q2.push(a[i].x + a[i].y);
    } else {
      // while(q.size() && a[i].x > q.top()) {
      //   if(m >= q.top()) {
      //     m -= q.top();
      //     ans ++;
      //   }
      //   q.pop();
      // }
      int c = m >= a[i].x;
      if(c) ans ++, m -= a[i].x, q.push(a[i].y), q1.push(a[i].x);
    }
  }
  // rep(i, 1, n << 1) printf("(%lld, %lld, %lld)\n", a[i].x, a[i].y, a[i].p);
  // printf("m = %lld\n", m);
  int cnt = 0;
  while(q1.size() && q2.size()) {
    arr[++ cnt] = q2.top() - q1.top();
    q1.pop(), q2.pop();
  }
  while(q.size()) arr[++ cnt] = q.top(), q.pop();
  sort(arr + 1, arr + 1 + cnt);
  rep(i, 1, cnt) if(m >= arr[i]) ans ++, m -= arr[i];

  printf("%lld\n", ans);
  
  // int ans = 0, p = 0;
  // int s = m;
  // while(p < n && s >= a[p + 1].x + a[p + 1].y) {
  //   c[p + 1] = s / (a[p + 1].x + a[p + 1].y);
  //   s %= (a[p + 1].x + a[p + 1].y);
  //   p ++;
  // }
  // rep(i, 1, p) pre[i] = pre[i - 1] + c[i];
  // int now = 0;
  // rep(i, 1, n) if(s >= b[i].x) now = i, s -= b[i].x;
  // ans = 2 * pre[p] + now;
  // printf("p = %lld, now = %lld, ans = %lld\n", p, now, ans);

  // per(i, p - 1, 0) {
  //   s += (a[i + 1].x + a[i + 1].y) * c[i + 1];
  //   while(now < n && b[now + 1].x <= s) s -= b[now + 1].x, now ++;
  //   ans = max(ans, 2 * pre[i] + now);
  //   printf("i = %lld, val = %lld\n", i, 2 * pre[i] + now);
  // }

  // printf("%lld\n", ans);

  // sort(a + 1, a + 1 + n, cmp1);
  // int res = m / (a[1].x + a[1].y);
  // m %= (a[1].x + a[1].y);
  // res <<= 1;
  // sort(a + 1, a + 1 + n, cmp2);
  // rep(i, 1, n) if(a[i].x <= m) m -= a[i].x, res ++;
  
  // int ans = 0;
  // sort(a + 1, a + 1 + n, cmp2);
  // rep(i, 1, n) {
  //   if(a[i].x <= m) m -= a[i].x, ans ++;
  // }
  // ans = max(ans, res);

  // printf("%lld\n", ans);

  return 0;
}

/*
想好再写！想好再写！想好再写！
想不出就去上厕所
冷静冷静冷静！

todo list : 
1. 检查 freopen
2. 检查数组是否开大或开小
3. 检查是否爆 int,long long
4. 计数题是否取模
5. 谨防可能导致 RE 的 STL
*/