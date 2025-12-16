#include <bits/stdc++.h>
#define REP(i, a, b) for(int i = a; i <= b; i++)
#define pii pair<ll, ll>
#define ll long long
using namespace std;
const int maxn = 1e5 + 5;
ll n, m;
pii val[maxn];

bool cmp1(pii x, pii y){
    return x.first + x.second < y.first + y.second;
}

bool cmp2(pii x, pii y){
	return x.first < y.first;
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin >> n >> m;
    REP(i, 1, n){
        cin >> val[i].first >> val[i].second;
    }
    sort(val + 1, val + n + 1, cmp1);
    ll tmp = val[1].first + val[1].second;
    ll ans = m / tmp;
    ans <<= 1;
    sort(val + 1, val + n + 1, cmp2);
    ll tot = 0;
    REP(i, 1, n){
		if (val[i].first >= tmp){
			break;
		}
		tot += val[i].first;
		ans = max(ans, i + (m - tot) / tmp * 2);
	}
	cout << ans;
    return 0;
}

/*
3 15
1 7
2 3
3 1
9:41 All testcase passed.
*/
