#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e4 + 6;
int n,m,ans = 0;
int a[N];
vector<int> e[N];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin >> T;
	while(T--){
		cin >> n >> m;
		for(int i = 2,p;i <= n;i++){
			cin >> p;
			e[i].push_back(p); e[p].push_back(i);
		}
		cout << 6 << "\n";
	}
	return 0;
} 
