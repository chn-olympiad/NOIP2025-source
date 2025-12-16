#include<bits/stdc++.h>
#define mem(a, v) memset(a, v, sizeof(a))

using namespace std;

const int maxn = 3000 + 10, maxlog = 13;

int n, q;
int a[maxn], pre[maxn], res[maxn][maxn][maxlog + 10];
vector<int> ad[maxn], del[maxn];
multiset<int> now;

inline int query(int i, int l, int r){
    const int k = __lg(r - l + 1);
    return max(res[i][l][k], res[i][r - (1 << k) + 1][k]);
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    scanf("%d", &n);
    for (int i = 1; i <= n; i++){
        scanf("%d", &a[i]), pre[i] = pre[i - 1] + a[i];
    }
    for (int k = 1; k <= n; k++){
        for (int i = 1; i <= n; i++){
            const int v = pre[i + k - 1] - pre[i - 1];
            ad[i].push_back(v), del[i + k - 1].push_back(v);
        }
        for (int i = 1; i <= n; i++){
            for (auto x: ad[i]){
                now.insert(x);
            }
            res[i][k][0] = *now.rbegin();
            for (auto x: del[i]){
                now.erase(now.find(x));
            }
        }
    }
    for (int i = 1; i <= n; i++){
        for (int k = 1; k <= maxlog; k++){
            for (int j = 1; j + (1 << k) - 1 <= n; j++){
                res[i][j][k] = max(res[i][j][k - 1], res[i][j + (1 << k - 1)][k - 1]);
            }
        }
    }
    scanf("%d", &q);
    while (q--){
        int l, r;
        unsigned long long val = 0;
        scanf("%d %d", &l, &r);
        for (int i = 1; i <= n; i++){
            val ^= (unsigned long long)(i * query(i, l, r));
        }
        printf("%llu\n", val);
    }

return 0;
}