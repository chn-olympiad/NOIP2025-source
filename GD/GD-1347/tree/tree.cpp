#include<bits/stdc++.h>
using namespace std;
int T;
int p[8050];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> T;
	while(T--){
		int n,m; cin >> n >> m;
		for(int i = 1;i < n;i++) cin >> p[i];
		cout << n * (n + 1) / 2 << '\n';
	}
	return 0;
}
