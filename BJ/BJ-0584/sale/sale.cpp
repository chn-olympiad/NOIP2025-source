#include<bits/stdc++.h>
using namespace std;
const int mod = 998244353;
long long ksm(long long a,int n){
    long long ans = 1;
    while(n){
        if(n & 1){
            ans = ans * a % mod;
        }
        a = a * a % mod;
        n >>= 1;
    }
    return ans;
}
long long jc[10005],ny[10005],mi[10005];
long long C(int n,int m){
    if(n < m || n < 0 || m < 0){
        return 0;
    }
    return jc[n] * ny[m] % mod * ny[n - m] % mod;
}
int n,m,a[5005];
int cmp(int x,int y){
    return x > y;
}
long long ans = 0;
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    jc[0] = ny[0] = mi[0] = 1;
    for(int i = 1;i <= 10000;i++){
        jc[i] = jc[i - 1] * i % mod;
        mi[i] = mi[i - 1] * 2 % mod;
    }
    ny[10000] = ksm(jc[10000],mod - 2);
    for(int i = 9999;i > 0;i--){
        ny[i] = ny[i + 1] * (i + 1) % mod;
    }
    int c,t;
    cin >> c >> t;
    //int flag = 0;
    while(t--){
        ans = 0;
        cin >> n >> m;
        //cerr << n << " " << m << '\n';
        for(int i = 1;i <= n;i++){
            cin >> a[i];
            //cerr << a[i] << " ";
        }
        //cerr << '\n';
        sort(a + 1,a + n + 1,cmp);
        for(int i = 1;i <= n;i++){
            int l = i,tmp = i;
            while(tmp < n && a[tmp + 1] * 2 > a[i]){
                tmp++;
            }
            l = tmp + 1;
            //cerr << i << " " << a[i] << " " << tmp << '\n';
            for(int j = tmp;j > i;j--){
                while(l <= n && a[l] >= a[i] - a[j]){
                    l++;
                }
                if(a[j] == a[i]){
                    break;
                }
                //cerr << i << " " << j << " " << l << " " << C(j - 2,m - i - 1) * mi[n - l + 1] << '\n';
                ans = (ans + C(j - 2,m - i - 1) * mi[n - l + 1]) % mod;
                //cerr << ans << " ";
            }
        }
        //cerr << ans << "   ";
        ans = (mi[n] - ans + mod) % mod;
        //cerr << ans << '\n';
        cout << ans << '\n';
    }
    return 0;
}
