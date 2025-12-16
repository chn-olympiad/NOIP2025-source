#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int N = 1e5+10;
int tao[N], minn = 0x3f3f3f3f, ans;
signed main () {
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    int n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++) {
        int a, b;
        cin >> a >> b; 
        minn = min(minn, a+b);
        tao[i] = a;
    }
    int k = m;
    sort(tao, tao+n+1);
    for(int i = 0; i <= n; i++) {
        int num=i;
        k-=tao[i];
        num+=((k/minn)*2);
        ans = max(num, ans);
    }
    cout << ans;
}