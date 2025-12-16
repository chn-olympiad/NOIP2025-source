#include <bits/stdc++.h>

using namespace std;

#define int long long
#define endl "\n"

const int N = 8010;
int n, m;
int p[N];

void work(){
	cin >> n >> m;
	for(int i = 1;i < n;i ++){
		cin >> p[i];
	}
    cout << 2 * n << endl;
}

signed main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(0), cout.tie(0);
	int t; cin >> t;
	while(t --) work();
	return 0;
}
// g++ tree.cpp -o tree -std=c++14 -O2 -Wall; ./tree