#include <bits/stdc++.h>

using namespace std;

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	long long n, m, ans, sam = 0, co = 0;
	cin >> n >> m;
	long long mrepete = m, ansrepete;
	long long pr[11000][5], num[11000];
	for(long long i = 1; i <= n; i++){
		cin >> pr[i][1] >> pr[i][2];
		num[i] = pr[i][1] + pr[i][2];
		if(pr[i][1] == pr[i][2]){
			sam++;
		}
		if(pr[i][1] >= pr[i][2]){
			co++;
		}
	}
	long long t = 1;
	if(n == 1){
		while(m >= pr[1][1] || m >= pr[1][2]){
			if(t % 2 != 0){
				m = m - pr[1][1];
			}
			else{
				m = m - pr[1][2];
			}
			t++;
			if(m >= 0){
				ans++;
			}
		}
	}
	if(n == 2){
		t = min(num[1], num[2]);
		ans = m / t;
		ans = ans * 2;
		m = m % t;
		while(m >= pr[1][1] || m >= pr[2][1]){
			if(m - min(pr[1][1], pr[2][1]) >= 0){
				ans++;
				m = m - min(pr[1][1], pr[2][1]);
			}
		}
	}
	long long mi = pr[1][1];
	if(sam == n){
		for(long long i = 2; i <= n; i++){
			mi = min(mi, pr[i][1]);
		}
		ans = m / mi;
	}
	long long midturn;
	if(n != 1 && n != 2 && sam != n){
		for(long long i = 1; i <= n - 1; i++){
			for(long long i = 1; i <= n - 1; i++){
				if(pr[i][1] > pr[i + 1][1]){
					swap(pr[i][1], pr[i + 1][1]);
				}
			}
		}
		mi = num[1];
		for(long long i = 2; i <= n; i++){
			mi = min(mi, num[i]);
		}
		for(long long i = 1; i <= n; i++){
			if(num[i] == mi){
				midturn = i;
			}
		}
		ans = m / mi;
		ans = ans * 2;
		m = m % mi;
		for(long long i = 1; i <= n; i++){
			if(m - pr[i][1] >= 0){
				m = m - pr[i][1];
				ans++;
			}
		}
		if(co != n){
			if(pr[midturn][1] < pr[midturn][2]){
				ansrepete = mrepete / mi;
				ansrepete = ansrepete * 2 - 1;
				mrepete = mrepete % mi + pr[midturn][2];	
			}
			if(pr[midturn][1] >= pr[midturn][2]){
				ansrepete = mrepete / mi - 1;
				ansrepete = ansrepete * 2;
				mrepete = mrepete % mi + mi;
			}
			for(long long i = 1; i <= n; i++){
				if(mrepete - pr[i][1] >= 0 && i != midturn){
					mrepete = mrepete - pr[i][1];
					ansrepete++;
				}
			}
		}
		ans = max(ans, ansrepete);
	}
	cout << ans;
	return 0;
}
