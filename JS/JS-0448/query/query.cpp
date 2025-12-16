#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 5;
long long n, a[N], q, l, r, b[1005][1005], c;
unsigned long long ans, sum;
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin >> n;
    for (int i = 1; i <= n; i ++)
        cin >> a[i];
    if(n <= 1000){
        for (int i = 1; i <= n; i ++)
            b[1][i] = b[1][i - 1] + a[i];
        for (int i = 2; i <= n; i ++)
            for (int j = i; j <= n; j ++)
                b[i][j] = b[1][j] - b[1][i - 1];
    }
    cin >> q;
    while(q --){
        cin >> l >> r;
        ans = 0;
        sum = 0;
        if(l == r){
            for (int i = 1; i <= n; i ++){
                sum = i * a[i];
                if(i == 1) ans = sum;
                else ans ^= sum;
            }
            cout << ans << "\n";
            continue;
        }
        if(n <= 1000){
            for (int i = 1; i <= n; i ++){
                c = -0x7f7f7f7f7f7f;
                for (int j = 1; j <= i; j ++){
                    for(int k = i; k <= n; k ++){
                        if(k - j + 1 < l || k - j + 1 > r) continue;
                        c = max(c, b[j][k]);
                    }
                }
                sum = c * i;
                if(i == 1) ans = sum;
                else ans ^= sum;
            }
            cout << ans << "\n";
        }
    }
    return 0;
}
