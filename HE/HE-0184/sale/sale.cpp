#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define M 998244353
ll c, t, n, m, b, a, sum = 1, ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> m;
		sum = 1, ans = 1;
		for(int i = 1;i <= n;i++){
			cin >> a;
			if(i >= 2 && b == a) sum++;
			b = a;
		}
		if(sum == n){
			for(int i = 1;i <= n;i++) ans = ans * 2 % M;
			cout << ans << endl;
		} else cout << 0 << endl;
	}
	return 0;
}
