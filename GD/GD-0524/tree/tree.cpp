#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
int t;
int n, m, p[10001], s[10001], rt;
int main () {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while (t--) {
		cin >> n >> m;
		memset(s, 0, sizeof(s));
		for (int i = 2; i <= n; i++) {
			cin >> p[i];
			s[p[i]]++;
		}
		if (s[1] == n-1) cout << n+1 << endl;
	}
	return 0;
} 
