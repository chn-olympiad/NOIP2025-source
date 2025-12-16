#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int maxn = 5e4 + 10;

int n, q;
ll a[maxn];
ll s[maxn];

int main(){

    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    //cout << aa;
    cin >> n;
    for(int i = 1; i <= n; i ++){
        cin >> a[i];
        s[i] = s[i - 1] + a[i];
    }

    cin >> q;
    while(q --){

        int L, R;
        cin >> L >> R;

        if(L == R){
            ull ans = 0;
            for(int i = 1; i <= n; i ++){
                ans ^= a[i] * 1ull * i;
            }
            cout << ans << endl;
            continue;
        }
        if(n <= 1e3){
            ull ans = 0;
            for(int i = 1; i <= n; i ++){
                ll num = -1e18;
                for(int l = 1; l <= n;l ++){
                    for(int r = l;r <= n; r++){
                        if(r - l + 1 < L && r - l + 1 > R) continue;
                        num = max(num, s[r] - s[l - 1]);
                    }
                }
                ans ^= num * 1ull * i;
            }
            cout << ans << endl;
            continue;
        }
        int l = 1, r = 1;
        ll num = -1e18;
        ull ans = 0;

        for(int i = L; i <= R; i ++){
            if(s[i] >= num){
                num = s[i];
                r = i;
            }
        }
        //cout << s[2];
        //cout << num << endl;
        ans = num;
        for(int i = 2; i <= n; i ++){

            if(i > r){
                num += a[i];
                r ++;
                for(int j = i + 1; j <= min(n, l + R - 1); j ++){
                    if(s[j] - s[l - 1] > num){
                        num = s[j] - s[l - 1];
                        r = j;
                    }
                }
            }
            if(i > l + R - 1){
                num -= a[l];
                l ++;
            }
            if(num - (s[i - L] - s[l - 1]) > num){
                num -= s[i - L] - s[l - 1];
                l = i - L;
            }
            if(s[min(n, i + R - 1)] - s[min(i - 1, n - L)] > num){
                num = s[min(n, i + R - 1)] - s[min(i - 1, n - L)];
                r = min(n, i + R - 1);
                l = min(i, n - L + 1);
            }
            //cout << num << endl;
            ans ^= (num * 1ull * i);
        }

        cout << ans << endl;

    }

    return 0;
}
