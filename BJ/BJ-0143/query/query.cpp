#include<bits/stdc++.h>
#define ull unsigned long long
using namespace std;

const unsigned long long mod = (1 << 64) - 1;
const int Maxn = 5e4 + 5;

int n, m;
ull a[Maxn], sum[Maxn], ans[Maxn];

ull Max(ull a, ull b){
    return a > b ? a : b;
}

ull mol(ull a){
    if(a < 0) a = a + mod + 1;
    return a;
}

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);

    cin >> n;
    for(int i = 1 ; i <= n; i ++){
        cin >> a[i];
        sum[i] = sum[i - 1] + a[i];
    }

    cin >> m;
    while(m --){
        int L, R;
        cin >> L >> R;
        if(L == R){
            ull Ans = mol(a[1]);
            for(int i = 2; i <= n; i ++){
                Ans = (Ans ^ (mol(a[i] * i)));
            }
            cout << Ans <<'\n';
            continue;
        }

        memset(ans, 0, sizeof(ans));
        for(int i = 1; i <= n; i ++){
            for(int len = L; len <= R; len ++){
                for(int l = Max(1, i - len + 1); l <= i; l ++){
                    int r = l + len - 1;
                    if(r > n) break;
                    ans[i] = Max(ans[i], sum[r] - sum[l - 1]);
                }
            }
        }

        ull Ans = mol(a[1]);
        for(int i = 2; i <= n; i ++){
            Ans = (Ans ^ ((ans[i] * i % mod + mod) % mod));
        }
        cout << Ans << '\n';
    }
    return 0;
}
