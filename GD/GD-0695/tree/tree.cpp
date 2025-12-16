#include<bits/stdc++.h>
#define endl '\n'
using namespace std;
typedef long long ll;
ll t, n, m;
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		ll q;
		cin >> n >> m;
		for(ll i = 1; i < n; i++){
			cin >> q;
		}
		ll cnt = 0;
		for(ll i = 0; i < n; i++){
			cnt+=i;
		}
		cout << cnt << endl;
	} 
	return 0;
}
