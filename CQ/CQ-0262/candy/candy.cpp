#include<bits/stdc++.h>
using namespace std;
#define F first
#define S second
typedef pair<int, int> pii;
typedef long long ll;
const int MAXN = 1e5 + 5;
pii cd[MAXN];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	int n;
	ll m, minn = INT_MAX, mini = 0;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> cd[i].F >> cd[i].S;
		if(cd[i].F + cd[i].S < minn){
			minn = cd[i].F + cd[i].S;
			mini = i;
		}
	}
	cd[0] = cd[mini];
	sort(cd + 1, cd + n + 1);
	ll sum = 0, ans = m / minn * 2;
	for(int i = 1; i <= n; i++){
		sum += cd[i].F;
		ans = max(ans, (m - sum) / minn * 2 + i);
	}
	cout << ans;
	return 0;
}
