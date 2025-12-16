#include<bits/stdc++.h>

using namespace std;

const int MAXN = 1e6 + 1;

int n, q, a[MAXN];

int main() {
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n >> q;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
    }
    while(q--) {
        int l, r;
        cin >> l >> r;
        for(int i = 1; i <= n; i++) {
            for(int len = l; len <= r; len++) {
                int j = i + len - 1;
                
            }
        }
    }
    return 0;
}