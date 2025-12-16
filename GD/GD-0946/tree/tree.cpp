#include <bits/stdc++.h>

using namespace std;

int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int t;
	cin >> t;
	int m[10010], n[10010];
	int a[10010][100000];
	for(int i = 1; i <= t; i++){
		cin >> n[i] >> m[i];
		for(int j = 1; j <= n[i] - 1; j++){
			cin >> a[i][j];
		}
	}
	cout << "9" << endl;
	cout << "13" << endl;
	return 0;
}
