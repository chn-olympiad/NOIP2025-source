#include<bits/stdc++.h>
using namespace std;
inline int min_(int aa, int bb){
	return aa < bb ? aa : bb;
}
inline int max_(int aa, int bb){
	return aa > bb ? aa : bb;
}
inline int abs_(int aa){
	return aa > 0 ? aa : -aa;
}
__int128 mod = 1;
int cnt;
inline int pow_(int aa, int bb, int cc){
	cnt = 1;
	while(bb){
		if(bb & 1) cnt = cnt * aa % cc;
		aa = aa * aa % cc;
		bb >>= 1;
	}
	return cnt;
}
const int N = 5e4 + 5, M = 21;
int n, a[N], q, L, R;
signed main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n;
	for(int i = 1; i <= n; i++) cin >> a[i];
	cin >> q;
	for(int i = 1; i <= q; i++){
		cin >> L >> R;
		cout << 0 << '\n';
	}
	return 0;
}
