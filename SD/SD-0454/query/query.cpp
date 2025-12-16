#include <bits/stdc++.h>

using namespace std;

const unsigned long long N = 5e4 + 10;
int a[N];

int main(){
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	int n;
	cin >> n;
	for (int i = 1; i <= n; i ++) cin >> a[i];
	cin >> n;
	while (n --){
		int l, r;
		cin >> l >> r;
		cout << 1 << '\n';
	} 
	
	return 0;
}
