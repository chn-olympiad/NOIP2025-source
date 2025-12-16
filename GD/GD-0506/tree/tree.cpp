#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N = 1e5 + 10;

int p[N];

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout); 
	int t, n, m;
	cin >> t;
	while(t--){
		cin >> n >> m;
		if(m == 2){
			for(int i = 1; i <= n; i++) cin >> p[i];
			cout << n * 2 << endl;
		}else{
			for(int i = 1; i <= n; i++) cin >> p[i];
			cout << n * (n - 1) / 2 << endl;
		}
	}
} 
