#include<bits/stdc++.h>
using namespace std;
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t--){
		int p[8080] = {0};
		int son[8080] = {0}; 
		int n, m, ans = 0, sum = 0;
		cin >> n >> m;
		for(int i = 2; i <= n; i++){
			cin >> p[i];
			if(p[i] == 1){
				ans++;
			}
			son[p[i]]++;
		}
		if(ans == n - 1){
			cout << ans + 2 <<endl;
		}else{
			int x = 0;
			int smx = -0x3f3f3f3f;
			for(int i = 2; i <= n; i++){
				if(son[i] > smx){
					smx = son[i];
				}
				if(son[i]){
					sum += son[i] + 2;
					x++;
				}
			}
//			cout << smx + 2 << " " << sum << " " << x <<endl;
			cout << smx + 2 + sum + (ans - x) <<endl;
		}
	}
	return 0;
} 
