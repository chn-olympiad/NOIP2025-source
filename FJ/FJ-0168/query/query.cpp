#include<bits/stdc++.h>

#define int long long

using namespace std;

int n;
int a[50005];

int solve(int len){
	int res = 0;
	int sum = 0;
	
	for(int i = 1; i <= len; i++){
		sum += a[i];
	}
	
	res = max(res, sum);
	for(int l = 2; l + len - 1 <= n; l++){
		int r = l + len - 1;
		sum -= a[i];
		sum += a[r];
		res = max(res, sum);
	}
	
	return res;
}

signed main(){
	
	//ios::sync_with_stdio(0);
	//cin.tie(0);
	
	freopen("query.in",  "r", stdin); 
	freopen("query.out", "w", stdout);
	
	cin>> n;
	for(int i = 1; i <= n; i++){
		cin>> a[i];
	}
	
	int q;
	cin>> q;
	
	int ans = 0;
	for(int i = 1; i <= q; i++){
		int L, R;
		cin>> L >> R;
		ans = 0;
		for(int j = L; j <= R; j++){
			ans = max(ans, solve(j));
		}
		cout<< ans << "\n";
	}
	
	return 0;
} 
