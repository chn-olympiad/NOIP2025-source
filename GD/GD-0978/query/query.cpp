#include <iostream>
using namespace std;
#define int long long
int a[50010];
long long res[3010][3010], s[50010];
struct Node{
    int l, r;
}q[1050];
signed main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n, qq;
    cin >> n;
    for (int i = 1; i <= n; i ++ ) cin >> a[i], s[i] = s[i - 1] + a[i];
    int mnl = n, mxr = 0;
    cin >> qq;
    for (int i = 1; i <= qq; i ++ ) cin >> q[i].l >> q[i].r, mnl = min(mnl, q[i].l), mxr = max(mxr, q[i].r);
    for (int len = mnl; len <= mxr; len ++ ){
        for (int l = 1; l + len - 1 <= n; l ++ ){
            int r = l + len - 1;
            int sum = s[r] - s[l - 1];
            for (int k = l; k <= r; k ++ )
                res[k][len] = max(res[k][len], sum);
        }
    }
    for (int i = 1; i <= qq; i ++ ){
        unsigned long long ress = 0;
        for (int j = 1; j <= n; j ++ ){
            long long tmp = -1e18;
            for (int k = q[i].l; k <= q[i].r; k ++ )
                tmp = max(tmp, res[j][k]);
            // cout << tmp << " --- \n";
            ress ^= (unsigned long long)tmp * i;
        }
        cout << ress << '\n';
    }
}