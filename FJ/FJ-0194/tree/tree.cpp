#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+10;
int p[N];
int n,m;
void solve(){
	cin >> n >> m;
	for(int i=1;i<n;i++){
		cin >> p[i];
	}
	if(m<=2){
		cout << n+1 << endl;
		return ;
	}
}



signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin >>t;
	while(t--){
		solve();
	}
}
