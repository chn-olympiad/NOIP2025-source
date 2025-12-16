#include <bits/stdc++.h>
using namespace std;



int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	long long sum;
	int p[8000]={};
	int T, n, m;
	cin >> T;
	for(int t = 1; t <= T; t++){
		sum = 0;
		cin >> n >> m;
		for(int i = 0; i <= 7999; i++) p[i] = 0;
		for(int i = 2; i <= n; i++) cin >> p[i];
		for(int i = 2; i <= n; i++) sum += p[i];
		sum += m;
		cout << sum << '\n';
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
