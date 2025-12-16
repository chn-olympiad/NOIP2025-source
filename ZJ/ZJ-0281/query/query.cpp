/*
 * 现在的我，应该和蓝色瞳孔的白毛在飞机上相遇开启三年旅程，
 * 和黑发红色瞳孔大小姐在学生会室里进行恋爱头脑大战，
 * 回乡下转学遇见老妖精绿毛紫瞳孔幼刀丛雨，
 * 和活力女高互换身体拯救对方却忘记名字，
 * 而不是在这里写什么算法竞赛题目。

 * GALAGAME 里
 * 不是这样的

 * 我不同意。

 * 不能忘记的人。

 * 如果可以的话，我能跳过高中三年吗？
*/

#include <bits/stdc++.h>

using namespace std;
using i64 = long long;
using u64 = uint64_t;

constexpr int N = 5e4 + 3;

i64 n, q, a[N], sum[N], k[N];

int main() {
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);
  cin.tie(nullptr) -> sync_with_stdio(false);

  cin >> n;
  for (int i = 1; i <= n; i ++) cin >> a[i];
  for (int i = 1; i <= n; i ++) sum[i] = sum[i - 1] + a[i];
  cin >> q;
  for (int o = 1; o <= q; o ++) {
    int L, R;
    cin >> L >> R;
    for (int i = 1; i <= n; i ++) k[i] = -1e18;
    for (int i = L; i <= R; i ++) {
      for (int l = 1; l <= n; l ++) {
        int r = l + i - 1;
        if (r > n) break;
        for (int j = l; j <= r; j ++) {
          k[j] = max(k[j], sum[r] - sum[l - 1]);
        }
      }
    }
     
    u64 ans = 0;
    for (int i = 1; i <= n; i ++) {
      ans ^= (i * (u64)k[i]);
    }
    cout << ans << '\n';
  }
  return 0;
}

// O(n^3) 0pts. no freopen.

/*
我要回家打 Counter-Strike 2 !!!!!!
别人 NOIP，我 NO IQ。
如果有人看到这里，请你膜拜 ZJ001_4927618350 谢谢你。他今年要进集训队的。

现在是 12:45 还有 15 min 下班，为啥全部是最优化问题，本来就菜还考聪明题，我没招了。
感觉大家都会这个 T2 阿我该怎么办呜呜呜
*/