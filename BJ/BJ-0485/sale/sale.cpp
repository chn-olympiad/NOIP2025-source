#include <iostream>
#include <algorithm>
#include <cmath>
#include <queue>
#include <cstdio>
using namespace std;
int c, t, n, m, a[5005];
bool cmp(int x, int y){
    return x > y;
}
int main()
{
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    cin >> c >> t;
    while(t--){
        long long p = 1;
        cin >> n >> m;
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            p *= 2;
            p = p % 998244353;
        }
        sort(a+1, a+n+1);
        int j = 1, o = 0;
        if(m == 1){
            //cout << p << endl;
            continue;
        }
        int ans1 = 0;
        for(int i = 1;i <= n;i++){
            for(;j <= n;j++){
                if(2 * a[i] <= a[j]){
                    j--;
                    break;
                }
            }
            if(a[i] != a[i-1]){
                for(int k = i+1;k <= n;k++){
                    if(a[k] != a[k-1]){
                        o = k-1;
                        break;
                    }
                }
            }
            if(j > n) j = n;
            int k = m - 2;
            k -= n - j;
            //cout << k << " ";
            if(k < 0) continue;
            int q = n - i - 1, ans = 1, cnt = j-1;
            //cout << m - n + j - 1 << " " << q << " " << (n - i - 1 - q + 1) << endl;
            int cha = a[j] - a[i], l = 1;
            for(int op = 1;op <= k;op++){
                ans = ans * q / (n - i - 1 - q + 1);
                q--;
                if(q <= -1) break;
                //cout << ans << " ";
            }
            for(int l1 = 1;l1 <= i;l1++) if(a[l1] < cha) l++;
            if(q <= -1){
                j++;
                continue;
            }
            ans1 += ans * l;
            //cout << ans << endl;
            //cout << i << "i" << endl;
            while(cnt > o && cnt > i){
                //cout << q << " " << cnt << endl;
                if(q == n - i-1) break;
                q++;
                //cout << q << " " << n - i - 1 - q + 1 << " " << ans << endl;
                ans = ans * (n - i - 1 - q + 1) / q;
                //cout << ans << endl;
                ans = ans % 998244353;
                ans1 = ans1 % 998244353;
                ans1 += ans;
                cnt--;
                //cout << ans << endl;
                //cout << cnt<< endl;
            }
            j++;
            //cout << endl;
            //cout << ans1 << endl;
            //cout << ans1 << endl;
            //cout << ans1 << endl;
        }
        ans1 %= 998244353;
        cout << ((p - ans1 + 998244353 + 998244353 - 1) % 998244353 + 1) << endl;
    }
    return 0;
}
