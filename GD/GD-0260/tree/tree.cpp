#include <bits/stdc++.h>

using namespace std;
using ll = long long;
const int N = 8000+3;

int T;
int n, m, dep[N], fa[N];

inline int rd() {
	int x=0, f=1; char c=getchar();
	while(c<'0' || c>'9') {
		if(c == '-') f=-1;
		c = getchar();
	}
	while(c>='0' && c<='9') {
		x = x*10+c-48;
		c = getchar();
	}
	return x*f;
}

int main() {
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);

	dep[0] = -1;
	cin >> T;
	while(T--) {
		cin >> n >> m;
		for(int i=2; i <= n; ++i) fa[i] = rd();
		for(int i=1; i <= n; ++i) dep[i] = dep[fa[i]]+1;
		ll s=0;
		for(int i=1; i <= n; ++i) s += m-dep[i]+1;
		cout << s << "\n";
	}
	return 0;
}

