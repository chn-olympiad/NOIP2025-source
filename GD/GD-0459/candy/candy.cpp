#include <bits/stdc++.h>
using namespace std;
const int MAXN = 100005;
long long a[MAXN], x[MAXN], y[MAXN];
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int n, m;
	cin >> n >> m;
	for(int i = 1; i <= n; i++){
		cin >> x[i] >> y[i];
		a[i] = x[i] + y[i];
	}
	long long MIN = a[1];
	int flag = 1;
	for(int i = 1; i <= n; i++){
		bool f = 0;
		if(MIN > a[i]){
			f = 1;
		}
		else if(MIN == a[i]){
			if(x[flag] > x[i]){
				f = 1;
			}
		}
		if(f == 1){
			flag = i;
			MIN = a[i];
		}
	}
	long long ans = 0;
	ans += 2 * (m / MIN);
	sort(x + 1, x + 1 + n);
	int f = 1;
	long long s = m % MIN;
	while(1){
		if(f > n){
			break;
		}
		if(x[f] <= s){
			ans++;
			s -= x[f];
			f++;
		}
		else{
			if(f < n && x[f] + x[f + 1] < MIN){
				s += MIN;
				s -= (x[f] + x[f + 1]);
				f += 2;
			}
			else{
				break;
			}
		}
	}
	cout << ans;
	return 0;
}
