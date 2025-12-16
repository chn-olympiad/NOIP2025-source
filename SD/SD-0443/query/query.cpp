#include<bits/stdc++.h>
using namespace std;
unsigned long long n, a[50005], q, l ,r, ans;
unsigned long long Mod;
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin >> n;
	Mod = (unsigned long long)(pow(2, 65));
	Mod--;
	for(int i =1; i <= n; i++) {
		cin >> a[i]; 
	}
	cin >> q;
	while(q--){
		cin >> l >> r;
		ans = 0;
		for(int i = 1; i <= n; i++) {
			ans ^= a[l] * i % Mod;
		}
		cout << ans;
	}
	return 0;
}

