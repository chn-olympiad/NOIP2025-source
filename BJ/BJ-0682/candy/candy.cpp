#include <iostream>
#include <algorithm>

const int maxn = 1e5 + 5;

using namespace std;

#define int long long
int n, m, a[maxn][5];

struct node {
    int val, id;
    bool operator < (const node T) const {return val < T.val;}
} two[maxn], one[maxn];
int aans = 0, lastans = 0;
void init();
signed main() {
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    init();
    sort(two + 1, two + n + 1);
    int ans = m / two[1].val * 2;
    int mmm = m, now = 0;
    m = m % two[1].val;
    // cout << two[1].id << endl << endl;
    sort(one + 1, one + n + 1);
    for (int i = 1; i <= n; i++) {
        if (m < one[i].val) {
            aans = max(aans, ans);
            if (ans < lastans) break;
            lastans = ans;
            while (m < one[i].val && ans >= 0){
                m += a[two[1].id][now];
                now = 1 - now;
                ans = ans - 1;
            }
        }
        ans++;
        m -= one[i].val;
    }
    cout << aans;
    return 0;
}

void init() {
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i][1] >> a[i][0];
        one[i] = {a[i][1], i};
        two[i] = {a[i][1] + a[i][0], i};
    }
}
