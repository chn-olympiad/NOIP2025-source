#include <bits/stdc++.h>
using namespace std;
int n,m,c,t,a[50005];
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--) {
		cin >> n >> m;
		for(int i=1;i<=n;i++) {
			cin >> a[i];
		}
		cout << m*a[1];
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
}
