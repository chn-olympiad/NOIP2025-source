#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N = 1e5 + 5;
int n, x[N], y[N];
ll m, ans, minn = 1e10, sum, ansy;
int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin >> n >> m;
	for(int i = 1;i <= n;i++){
		cin >> x[i] >> y[i];
		if(x[i] + y[i] < minn) minn = x[i] + y[i];
	}
	ans += m / minn * 2, m %= minn, ansy = ans;
	sort(x + 1, x + n + 1);
	for(int i = 1;i <= n;i++){
		ll ht = 0;
		sum += x[i];
		if(m > sum) ht = 0;
		else if((sum - m) % minn == 0) ht = (sum - m) / minn;
		else ht = (sum - m) / minn + 1;
		if(ht <= ans / 2 && ans - ht * 2 + i > ansy){
			ansy = ans - ht * 2 + i;
		}
	}
	cout << ansy;
	return 0;
}
/*
5 26
3 10
1 13
2 12
3 11
4 10
*/
