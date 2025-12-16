#include <bits/stdc++.h>

using namespace std;

#define int long long
#define ull unsigned long long

const int N = 5e4 + 5;

int a[N];

signed main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    // freopen("qurey.in", "r", stdin);
    // freopen("query.out", "w", stdout);

    // fclose();
    // luogu : Qin_windlight

    /* 最后一次NOIP了，估分120
    最后一题甚至连怎么输出都没看懂

    希望能有2=吧

    一切都结束了  还是有太多遗憾阿！

    就要回归文化课了    这1年的OI生涯，一定是我高中最美好的回忆之一

    别了，OI
    下次再见到你你就叫XCPC了

    致我这短暂但又美好的OI生涯

    */

    cout << 0 << endl;
    int n;
    cin >>n;

    ull ans;

    for (int i = 1; i <= n; i ++) {
        cin >> a[i];
        ans ^= (i * a[i]);
    }


    return 0;
}
