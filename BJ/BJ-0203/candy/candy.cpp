// !noip@Nov29,2025:dream

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 9;
const ll inf = 1e18;
ll n, m, ans;
ll a[N], b[N], mn=inf, MN=inf;
int main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    cin >> n >> m;
    for(int i=1; i<=n; ++i){
        cin >> a[i] >> b[i];
        MN = min(MN, a[i]+b[i]);
    }
    sort(a+1,a+n+1);
    ll s = 0;
    ans = m / MN;
    for(int i=1; i<=n; ++i){
        s += a[i];
        if(s>m) break;
        ll temp = m - s;
        ans = max(ans, i+temp/MN*2);
    }
    cout << ans << endl;
}