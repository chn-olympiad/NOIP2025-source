#include<bits/stdc++.h>
#define ll long long
#define pii pair<ll, ll>
#define fi first
#define se second

using namespace std;

const int N = 1e5 + 10;

pii a[N], b[N], c[N], d[N];

int main(){
    freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
    ll n, m;
    cin >> n >> m;
    for(int i = 1; i <= n; i++){
        ll x, y;
        cin >> x >> y;
        a[i] = {x, y};
        b[i] = {x + y, i}; c[i] = {y, i}; d[i] = {x, i};
    }
    
    sort(b + 1, b + n + 1); sort(c + 1, c + n + 1);
    sort(d + 1, d + n + 1);
    d[n + 1].fi = 1e18; a[0].se = 1e18;
    ll sum = 0, ans = 0, minn = 1e18, t = 0;
    for(int i = 0; i <= n; i++){
        if(d[i].se == b[1].se){
			t = 1; continue;
		}
        sum += d[i].fi;
        if(sum > m) break;
        ll tmp = m - sum;
        ll tmp2 = tmp / b[1].fi;
        int flag = 0;
        minn = min(minn, a[d[i].se].se);
        if(tmp2 * b[1].fi + min(minn, min(a[b[1].se].fi, d[i + 1].fi)) <= tmp) flag = 1;
        //cout << i << " " << sum << " "  << flag << " "<< tmp2 * 2 + i + flag << endl;
        ans = max(ans, tmp2 * 2 + i + flag - t);
    }
    cout << ans << endl;
}
