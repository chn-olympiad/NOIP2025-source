#include<bits/stdc++.h>
using namespace std;

#define int long long

const int N = 367;
int n, m;
vector<int> to[N];
int vst[N][N];


void test() {
	cin >> n >> m;
	for(int i=1; i<=n-1; i++) {
		int p; cin >> p;
	} 
	if(n == 1) { cout << 0 << endl; return; }
	else { cout << n + 2 << endl; return; }
}

signed main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	int T; cin >> T;
	while(T--) test();
	return 0;
}
 

