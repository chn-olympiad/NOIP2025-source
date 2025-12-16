#include <iostream>
#include <algorithm>
#include <cstring>
using namespace std;

const int N = 5e4 + 5;
int n, q;
int a[N];
long long s[N], ans[N];

int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    cin >> n;
    for (int i = 1; i <= n; i++){
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> q;
    while (q--){
        memset(ans, -0x3f, sizeof(ans));
        int l, r; cin >> l >> r;
        for (int len = l; len <= r; len++){
            for (int i = 1; i + len - 1 <= n; i++){
                int j = i + len - 1;
                long long sum = s[j] - s[i - 1];
                for (int x = i; x <= j; x++){
                    ans[x] = max(ans[x], sum);
                }
            }
        }
        unsigned long long tmp = 0;
        for (int i = 1; i <= n; i++){
            tmp ^= i * ans[i];
        }
        cout << tmp << "\n";
    }
    return 0;
}