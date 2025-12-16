#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e5+5;
int n, a[N][2], b[N];
long long m;
bool A=1;
int mina=0x7fffffff;
signed main() {
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for (int i = 1; i <= n; i++) {
        cin >> a[i][0] >> a[i][1];
        b[i] = a[i][0];
        if (a[i][0] != a[i][1]) A = 0;
        mina = min(mina, a[i][0]+a[i][1]);
    }
    if (A) {
        cout << m/(mina/2);
        return 0;
    }
    sort(b+1, b+1+n);
    int ans = m/mina*2, mm = m%mina;
    for (int i = 1; i <= n; i++) {
        if (b[i] <= mm) {
            mm -= b[i];
            ans++;
        }
        else if (b[i]+b[i+1] < mina) {
            mm += mina;
            mm -= (b[i]+b[i+1]);
            i++;
        }
    }
    cout << ans;
    return 0;
}
