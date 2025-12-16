#include<bits/stdc++.h>//宣传：退役记·如果回到 1266 天前，你是否会做出相同的选择   UID：752485
// #define QWQ
#define ull unsigned long long
#define int long long

using namespace std;
const int MAXN = 5e4 + 5;
int n, a[MAXN], q;
int qz[MAXN];
signed main(){
  // ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
  #ifndef QWQ
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  #endif
  cin >> n;
  for (int i = 1; i <= n; i++){
    cin >> a[i];
    qz[i] = qz[i - 1] + a[i];
  }
  cin >> q;
  for (int i = 1; i <= q; i++){
    int L, R;
    cin >> L >> R;
    ull ans = 0;
    for (int x = 1; x <= n; x++){
      int sum = -4e18;
      for (int l = 1; l <= x; l++){//r - l + 1 >= L -> r >= L + l - 1
        for (int r = max(x, L + l - 1); r <= n && r - l + 1 <= R; r++){
          sum = max(sum, qz[r] - qz[l - 1]);
          // cerr << "a:" << l << ' ' << r << ' ' << qz[r] - qz[l - 1] << '\n';
        }
      }
      // cerr << "b:" << 1ull * x * sum << '\n';
      ans ^= 1ull * x * sum;
    }
    // cerr << '\n';
    cout << ans << '\n';
  }
  return 0;
}
/*
很好应该只有 5 分

欸这里似乎没什么好写的了

那就---：“我来，我见，我征服！”

（毕竟怎么着也算是（曾经） CJ 队内的是吧）
*/