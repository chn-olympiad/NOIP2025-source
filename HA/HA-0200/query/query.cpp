#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(false);
    using ll = long long;
    cin.tie(0),cout.tie(0);
    int n,m;
    cin >> n >> m;
    vector<int> a(n);
    for_each(a.begin(),a.end(),[](auto &i) { cin >> i;});
    int q;
    cin >> q;
    for(int i=0;i<q;i++) {
        int L,R;
        cin >> L >> R;
        ll ans = 0,l = 0,r = 0;
        for(int i=0;i<n;i++){
            ll ans1 = 0;
            for(int j=i - R;j<=i + R;j++) if(abs(i-j+1) >= L) ans1 = max(ans1, ans1 + a[j]);
            ans += ans1;
        }
        cout <<ans << endl;
    }
    return 0;
}
