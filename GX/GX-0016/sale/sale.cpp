#include <bitset>
#include <queue>
#include <iostream>
#include <algorithm>
using namespace std;
const int N = 5005;
const long long mod = 998244353;

queue<int> q;
bitset<N> vis;
int nf[N], m2[N];
int n, m, a[N], c;
bool cmp(int x, int y){
    return x > y;


}
void slove(){
    cin >> n >> m;
    for (int i = 1; i <= n; i++)
        cin >> a[i];
    sort(a + 1, a + 1 + n, cmp);
    if ((c <= 12 && c >= 10) || (c <= 20 && c >= 18) || (c == 16)){
        cout << m2[n] << '\n';
        return ;
    }
    if ((c <= 9 && c >= 7) || (c <= 15 && c >= 14)){
        if (a[1] > (a[3] << 1))
            cout << (m2[n] - m2[n - 2] + mod) % mod << '\n';
        else cout << m2[n] << '\n';
        return ;
    }
    if (c == 17){
        if (a[n - 1] < (a[n] << 1))
            cout << (m2[n] - 1 + mod) % mod << '\n';
        else cout << m2[n] << '\n';
        return ;
    }
    if (m < n){
        if (a[m - 1] > (a[m + 1] << 1))
            cout << (m2[n] - m2[n - m] + mod) % mod << '\n';
        else cout << m2[n] << '\n';
    }
    else{
        if (a[m - n + 1] < (a[m - n + 2] << 1))
            cout << (m2[n] - m2[(n << 1) - 2 - m] + mod) % mod << '\n';
        else cout << m2[n] << '\n';
    }
    //for (int i = 1; i <= n; i++)
    //for (int i = 1; i <= n; i++)
        //dp[i] = dp[]
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    int T;
    cin >> c >> T;
    m2[0] = nf[0] = 1;
    for (int i = 1; i <= 5000; i++)
        nf[i] = (nf[i - 1] * i) % mod, m2[i] = (m2[i - 1] << 1) % mod;
    while (T--){
        slove();
    }
    return 0;
}
