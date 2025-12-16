#include<bits/stdc++.h>
using namespace std;
#define uint unsigned long long
#define int long long 

#define Air
inline int read(){
	int t = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f = -f;
		ch = getchar();
	}
	while(ch >= '0' && ch <= '9'){
		t = t * 10 + ch - '0';
		ch = getchar();
	}
	return t *f;
} 
int n;
const int N = 3010;
int a[N];
int ans[N][N];
int sum[N];
multiset<int>st[N], ed[N];
signed main(){
#ifdef Air	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
#endif
	n = read();
	for(int i = 1; i <= n; i++){
		a[i] = read();
		sum[i] = sum[i - 1] + a[i]; 
	}
	for(int i = 1; i <= n; i++){	
		for(int j = 1; j + i - 1 <= n; j++){
			st[j].insert(sum[j + i - 1] - sum[j - 1]);
			ed[j + i].insert(sum[j + i - 1] - sum[j - 1]);
		}
		multiset<int> now;
		now.clear(); 
		for(int j = 1; j <= n; j++){
			for(auto y: st[j]){
				now.insert(y);
			}
			for(auto y: ed[j]){
				now.erase(now.find(y));
			}
			ans[i][j] = *now.rbegin();
		}
		for(int j = 1; j <= n; j++){
			st[j].clear();
			ed[j].clear();
		}
	}
	int q = read();
	while(q--){
		uint rans = 0;
		int l = read(), r = read(); 
		for(int i = 1; i <= n; i++){
			int tp = -1e18;
			for(int j = l; j <= r; j++){
//				cerr << ans[j][i] << ' ' << j << ' ' << i << '\n';
				tp = max(tp, ans[j][i]);
			}
			uint mi = i * tp;
			rans ^= mi;
		}
		cout << rans << '\n';
	}
	return 0; 
}
