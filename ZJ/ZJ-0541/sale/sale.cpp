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

const int N = 5005;
const ll mo = 998244353;

int c, t;
int n, m, b[N], tmp;
struct node{
	int val, w;
}a[N];
bool cmp(node alp, node bet){
	return alp.val * bet.w == bet.val * alp.w ? alp.val > bet.val : alp.val * bet.w > bet.val * alp.w;
}

int sum1, cnt;
int f[N << 1];

bool chk, chk1;

ll po[N], ans;

int main(){
	freopen("sale.in", "r", stdin), freopen("sale.out", "w", stdout);
//	ios :: sync_with_stdio(false), cin.tie(0), cout.tie(0);

	read(c), read(t);
	while (t--){
		read(n), read(m);
		chk = true;
		for (int i = 1; i <= n; ++i){
			read(b[i]);
			if (i ^ 1)	chk &= (b[i] == b[i - 1]);
		}
		if (n <= 10){
			cnt = 0;
			for (int st = 0; st < (1 << n); ++st){
				for (int i = 1; i <= n; ++i){
					if ((st >> (i - 1)) & 1)	a[i].w = 2;
					else	a[i].w = 1;
					a[i].val = b[i];
				}
				sort(a + 1, a + n + 1, cmp);
				tmp = m, sum1 = 0;
				for (int i = 1; i <= n; ++i)
					if (tmp >= a[i].w)	tmp -= a[i].w, sum1 += a[i].val;
				for (int j = 0; j <= m; ++j)	f[j] = 0;
				for (int i = 1; i <= n; ++i)
					for (int j = m; j >= a[i].w; --j)
						f[j] = max(f[j], f[j - a[i].w] + a[i].val);
				if (f[m] == sum1)	++cnt;
			}
			write(cnt), putchar('\n');
		}
		else	if (chk){
			ll mul = 1;
			for (int i = 1; i <= n; ++i)
				mul = mul * 2 % mo;
			write(mul), putchar('\n');
		}
		else	if (m == 2){
			sort(b + 1, b + n + 1);
			if (!chk1){
				chk1 = true;
				po[0] = 1;
				for (int i = 1; i <= 5000; ++i)
					po[i] = po[i - 1] * 2 % mo;
			}
			ans = po[n];
			for (int i = 1; i < n; ++i)
				if (b[i] >= (b[n] / 2) + 1)	ans = (ans - 1 + mo) % mo;
			for (int i = n - 1; i >= 2; --i)
				if (b[i] >= (b[n] / 2) + 1){
					for (int j = i - 1; j; --j)
						if (b[i] + b[j] < b[n])
							ans = (ans - po[j - 1] + mo) % mo;
				}
				else{
					for (int j = i - 1; j; --j)
						if (b[i] + b[j] > b[n])
							ans = (ans - po[j - 1] + mo) % mo;
						else	break;
				}
			write(ans), putchar('\n');
		}
	}

	return 0;
}
