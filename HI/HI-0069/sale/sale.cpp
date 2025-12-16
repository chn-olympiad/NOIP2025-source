#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int c, t;
int n, m;
int a[5010];
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1; i <= n; ++i){
			cin >> a[i];
		}
		cout << pow(2,n);
	}
	
	

	return 0;
}

