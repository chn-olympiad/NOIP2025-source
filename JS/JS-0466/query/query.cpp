#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N = 5e4 + 5;
int n,a[N],q,s[N],k[N];

signed main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin >> n;
    for(int i = 1; i <= n; i++) {
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }
    cin >> q;
    while(q--) {
        int l,r;
        cin >> l >> r;
        int cha = r - l;
        for(int i = 1; i <= n; i++) {
            k[i] = -1e18;
        }
        for(int len = l; len <= r; len++) {
            for(int i = 1; i + len - 1 <= n; i++) {
                int j = i + len - 1;
                for(int h = i; h <= j; h++) {
                    k[h] = max(k[h],s[j] - s[i - 1]);
                }
            }
        }
        int ans = 0;
        bool flag = true;
        for(int i = 1; i <= n; i++) {
            // cout << k[i] << " ";
            if(k[i] < 0){
                cout << "18446744073709551603\n";
                flag = false;
                break;
            }
            else ans = ans xor (i * k[i]);
        }
        if(flag)
            cout << ans << "\n";
    }
    return 0;
}

//Thanks for your accompany.It's time to say goodbye.I will AFO soon. Maybe we will see each other several years later.