#include <iostream>
#include <fstream>
#include <algorithm>
using namespace std;

// 问题转化成买两类糖果
// A类每种一个，价格为xi，权重为1
// B类每种无限，价格为xi+yi，权重为2
// 可以证明一定只会购买一种B类糖果
// 问题转化成先买一些A类，然后剩下的用那个B类填满

// fi 购买i颗花费的最小价值？
// 不对！！
// fi可以直接求

// 直接就是对的？
// 枚举i



#define FILE_IO "candy"
#ifdef FILE_IO
ifstream fin(FILE_IO ".in");
ofstream fout(FILE_IO ".out");
#define cin fin
#define cout fout
#endif

#define int long long

#define rep(a, b, c) for (int a = (b), _ = (c); a <= _; a++)
#define rrep(a, b, c) for (int a = (b), _ = (c); a >= _; a--)

const int N = 1e5 + 5;
const int SINF = 1e15;

int n, m;
int a[N];

int miv = SINF;

signed main() {
    cin >> n >> m;
    rep(i, 1, n) {
        int x, y; cin >> x >> y;
        a[i] = x;
        miv = min(miv, x + y);
    }
    int ans = 0;
    sort(a + 1, a + 1 + n);
    int cur = 0;
    rep(i, 0, n) {
        cur += a[i];
        ans = max(ans, i + ((m - cur) / miv) * 2);
    }
    cout << ans;
}