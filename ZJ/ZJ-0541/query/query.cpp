#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

template<typename T>inline void read(T &x){
	x = 0; T w = 1; char ch = getchar();
	while (!isdigit(ch)){if (ch == '-')	w = -1; ch = getchar();}
	while (isdigit(ch))	x = (x << 1) + (x << 3) + (ch ^ 48), ch = getchar();
	x *= w;
}
template<typename T>inline void write(T x){
	if (x < 0)	putchar('-'), x = ~(x - 1);
	if (x > 9)	write(x / 10);
	putchar(x % 10 ^ 48);
}

const int N = 5e4 + 5;

int n, a[N], sum[N], q;
int L, R;

unsigned long long ma[N], ans;

int main(){
	freopen("query.in", "r", stdin), freopen("query.out", "w", stdout);
//	ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

	read(n);
	for (int i = 1; i <= n; ++i)
		read(a[i]), sum[i] = sum[i - 1] + a[i];
	read(q);
	while (q--){
		read(L), read(R);
		for (int i = 1; i <= n; ++i)
			ma[i] = -1e18;
		for (int l = 1; l <= n; ++l)
			for (int r = l + L - 1; r <= min(n, l + R - 1); ++r)
				for (int k = l; k <= r; ++k)
					ma[k] = max(ma[k], (unsigned long long)(sum[r] - sum[l - 1]));
		ans = 0ull;
		for (int i = 1; i <= n; ++i)
			ans ^= ((unsigned long long)(i) * ma[i]);
		write(ans), putchar('\n');
	}

	return 0;
}
