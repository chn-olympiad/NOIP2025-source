#include <bits/stdc++.h>
using namespace std;
struct node{
	vector<int> son;
	int dep;
	int id;
	int val;
	int son_val;
}dot[8005];
int n, m;
bool cmpdep(node diyi, node dier){
	return diyi.dep < dier.dep;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	while(t--){
		memset(dot, 0, sizeof(dot));		
		cin >> n >> m;
		dot[1].dep = 0;
		dot[1].id = 1;
		for(int i = 2; i <= n; i++){
			int fa;
			cin >> fa;
			dot[fa].son.push_back(i);
			dot[i].dep = dot[fa].dep + 1;
			dot[i].id = i;
		}
		int val = 0;
		for(int i = 1; i <= n; i++){
			int siz = dot[i].son.size();
			val = max(val, siz + dot[i].dep);
		}
		int ans = 0;
		for(int i = 1; i <= n; i++){
			ans += (val - dot[i].dep);
		}
		cout << ans << endl;
	}
	return 0;
}
