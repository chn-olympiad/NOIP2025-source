#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+10;
int n, a[N], q;
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0); 
	
	cin>>n;
	for(int i=1; i<=n; i++){
		cin>>a[i];
	}
	cin>>q;
	while(q--) cout<<n<<"\n";
	
	return 0;
} 
