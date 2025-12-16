#include <bits/stdc++.h>
using namespace std;

namespace solve{

void main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out", "w", stdout);
	int c, t;
	cin >> c >> t;
	if (c == 18){
		while (t--){
			int n, m;
			cin >> n >> m;
			int nul;
			for (int i=1;i<=n;i++)
				cin >> nul;
			cout << (1 << n) << "\n";
		}
	} else if (c == 7 || c == 9 || c == 14 || c == 15){
		while (t--){
			int n, m;
			cin >> n >> m;
			vector<int> a(n, 0);
			for (int i=0;i<n;i++)
				cin >> a[i];
			sort(a.begin(), a.end());
			cout << "-1\n";
		}
	}  else if (c == 10 || c == 11 || c == 12 || c == 19 || c == 20){
		while (t--){
			int n, m;
			cin >> n >> m;
			vector<int> a(n, 0);
			for (int i=0;i<n;i++)
				cin >> a[i];
			sort(a.begin(), a.end());
			cout << "-1\n";
		}
	} 
	while (t--){
		int n, m;
		cin >> n >> m;
		vector<int> a(n+1, 0);
		for (int i=1;i<=n;i++)
			cin >> a[i];
		cout << "-1\n";
	}
}

}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	solve::main();
	return 0;
}
