#include <bits/stdc++.h>
using namespace std;
int main() {
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    using ll = long long;
    cin.tie(0),cout.tie(0);
    int n;
    ll m;
    cin >> n >> m;
    using pii = pair<int,int>;
    vector<int> a(n),b(n);
    vector<pii> ab(2*n);
    for(int i=0; i<n; i++) (cin >> a[i] >> b[i]),ab[i] = {a[i]+b[i], 2};
    for(int i=0; i<n; i++) ab[i+n] = {a[i], 1};
    sort(ab.begin(),ab.end(),[](pii a,pii b) {
        return a.first * b.second < b.first * a.second;
    });
    //for(auto i:ab) cerr << i.first << ' ';
    int ans = 0;
    vector<int> choose1;
    choose1.reserve(n);
    for(int i=0; i<2*n; i++) {
        if(ab[i].first <= m) {
            if(ab[i].second == 2) ans += (m / ab[i].first)*2, m = m % ab[i].first /*, (cerr << m << ',' << ab[i].first << endl)*/;
            else ans++, choose1.push_back(ab[i].first), m -= ab[i].first /*, (cerr << m << ",1," << ab[i].first << endl)*/;
        }
        while(choose1.size() && ab[i].second == 2 && m+choose1.back() >= ab[i].first) {
            m += choose1.back(), ans += (m / ab[i].first)*2 - 1, m = m % ab[i].first, choose1.erase(choose1.end()-1);
            //cerr << "nya " << ab[i].first << endl;
        }
    }
    cout << ans;
    return 0;
}
