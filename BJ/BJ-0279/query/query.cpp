#include <bits/stdc++.h>
using namespace std;
int a[50010], pre[50010];
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        pre[i] = pre[i-1]+a[i];
    }
    int q;
    cin >> q;
    for (int i = 1; i <= q; i++){
        int L, R;
        cin >> L >> R;
        for (int j = 1; j <= n; j++){
            for (int len = L; len <= R; len++){

            }
        }
    }
    return 0;
}
