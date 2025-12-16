#include <bits/stdc++.h>
using namespace std;
const int N = 5 * 1e4 + 5;
long long a[N];
long long maxx[N];
long long xpow(long long a, long long b){
    long long num = 1;
    for(int i = 1;i <= b - 1;i++){
        num *= a;
    }
    num = num - 1;
    return num;
}
int main(){
    freopen("query.in", "r", stdin);
    freopen("query.out", "w", stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int n;
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    int T;
    cin >> T;
    while(T--){
        int l, r;
        cin >> l >> r;
        for(int i = 1;i <= n;i++){
            maxx[i] = -1;
        }
        for(int i = 1;i <= n;i++){
            for(int j = 1;j <= n;j++){
                if(j - i + 1 >= l && j - i + 1 <= r){
                    long long sum = 0;
                    for(int b = i;b <= j;b++){
                        sum += a[b];
                    }
                    maxx[i] = max(maxx[i], sum);
                    maxx[j] = max(maxx[j], sum);
                }
            }
        }
        for(int i = 1;i <= n;i++)cout << maxx[i] << " ";
        cout << "\n";
        long long ans = 1 * maxx[1];
        for(int i = 2;i <= n;i++){
            long long tmp = i * maxx[i];
            ans ^= tmp;
        }
        if(ans < 0) ans = xpow(2, 64) + ans;
        cout << ans << "\n";
    }
    return 0;
}
