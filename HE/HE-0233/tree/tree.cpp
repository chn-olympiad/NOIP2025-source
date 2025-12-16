#include <iostream>
#include <cstdio> 
#include <cstring>
#include <vector>
#include <algorithm>
using namespace std;
struct tree{
	int k;
	int p;
	vector <int> c;
}t[8010];
bool cmp (int a, int b){
	return t[a].c.size() > t[b].c.size();
}
int search(int x){
	int sum = 0;
	int cmax = -1;
	for (int i = 0; i < t[x].c.size(); i++){
		if (t[t[x].c[i]].c.size() == 0){
			cmax++;
			t[t[x].c[i]].k = cmax;
			if (t[t[x].c[i]].k == 0)sum += 1;
		}else{
			sum += search(t[x].c[i]);
			cmax = max(cmax, t[t[x].c[i]].k);
		}
	}
	cmax++;
	t[x].k = cmax;
	return sum + t[x].k + 1;
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T;
	for (cin >> T; T; T--){
		int n, m;
		cin >> n >> m;
		memset(t, 0, sizeof(t));
		for (int i = 2; i <= n; i++){
			cin >> t[i].p;
			t[t[i].p].c.push_back(i);
		}
		for (int i = 1; i <= n; i++)sort(t[i].c.begin(), t[i].c.end());
		cout << search(1) << endl;
		for (int i = 1; i <= n; i++)cout << t[i].k << ' ';
		cout << endl;
	}
	return 0;
}
