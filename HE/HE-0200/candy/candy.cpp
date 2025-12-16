#include<bits/stdc++.h>
using namespace std;
const int N = 1e5 + 10;
int n;
int a[N][2];
int cnt[N];
int dfs(long long m){
	if (m < 0) {
		int ans = -1;
		for(int i = 1; i <= n; i ++) ans += cnt[i];
		return ans; 
	}
	if (m == 0) {
		int ans = 0;
		for(int i = 1; i <= n; i ++) ans += cnt[i];
		return ans; 
	}
	int s = -1;
	for(int i = 1; i <= n; i ++){
		cnt[i] ++;
		s = max(s,dfs(m - a[i][cnt[i] % 2]));
		cnt[i] --;
	} 
	return s;
}
int main(){
	long long m; 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for(int i = 1; i <= n; i ++){
		cin >> a[i][1] >> a[i][0];
	}
	cout << dfs(m);
	return 0;
}
