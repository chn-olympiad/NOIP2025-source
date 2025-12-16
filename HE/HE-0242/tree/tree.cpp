#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,t;
int fa[10000];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t --){
		cin >> n >> m;
		cout << (2 + n) * (n + 1) / 2 << endl;;
	}
	return 0;
}
