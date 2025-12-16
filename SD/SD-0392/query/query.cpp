#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN = 3e3 + 10;
inline ll read(){
	ll x = 0, f = 1; char c = getchar();
	while(c < '0' || c > '9'){if(c == '-')f = -1; c = getchar();}
	while(c >= '0' && c <= '9'){x = (x << 3) + (x << 1) + (c - '0'); c = getchar();}
	return f * x;
}
int buf[50];
inline void write(__int128 x){
	if(!x){
		putchar('0');
		return;
	}
	int len = 0;
	while(x){
		buf[++len] = x % 10;
		x /= 10;
	}
	while(len)
		putchar('0' + buf[len--]);
}
ll n, ac[MAXN][MAXN], a[MAXN], q, sum[MAXN], dq[MAXN], h, t, res[MAXN], ans[MAXN][MAXN];
__int128 sf;
struct query{
	int l, r, pl, pr;
}ask[1030];
int main(){
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	n = read();
	sf = 1;
	for(int i = 1; i <= 64; i++)
		sf *= 2;
	for(int i = 1; i <= n; i++)
		a[i] = read(), sum[i] = sum[i - 1] + a[i];
	q = read();
	for(int i = 1; i <= q; i++)
		ask[i].l = read(), ask[i].r = read();
	if(n <= 3000){
		for(int i = 1; i <= n; i++){
			int len = i;
			for(int j = 1; j <= n; j++)
				res[j] = -0x3f3f3f3f3f3f3f3f;
			for(int j = len; j <= n; j++)
				res[j] = sum[j] - sum[j - len];
			h = 1, t = 0;
			for(int j = n; j; j--){
				while(h <= t && dq[h] >= j + len)
					h++;
				while(h <= t && res[dq[t]] <= res[j])
					t--;
				dq[++t] = j;
				ac[i][j] = res[dq[h]];
			}
		}
		for(int i = 1; i <= q; i++){
			__int128 fin = 0;
			for(int j = 1; j <= n; j++){
				__int128 tmp = -0x3f3f3f3f3f3f3f3f;
				for(int k = ask[i].l; k <= ask[i].r; k++)
					if(ac[k][j] > tmp)
						tmp = ac[k][j];
				tmp *= j;
				tmp = (tmp + sf) % sf;
				fin ^= tmp;
			}
			write(fin);
			putchar('\n');
		}
	}
	else{
		int fg = 0;
		for(int i = 1; i <= q; i++){
			if(ask[i].l != ask[i].r)
				fg = 1;
		}
		if(!fg){
//			for(int i = 1; i <= q; i++)
//				b[i] = ask[i].l;
//			sort(b + 1, b + q + 1);
//			for(int i = 1; i <= q; i++)
//				ask[i].pl = lower_bound(b + 1, b + q + 1, ask[i].l) - b - 1;
			for(int i = 1; i <= q; i++){
				int len = ask[i].l;
				for(int j = 1; j <= n; j++)
					res[j] = -0x3f3f3f3f3f3f3f3f;
				for(int j = len; j <= n; j++)
					res[j] = sum[j] - sum[j - len];
				h = 1, t = 0;
				__int128 fin = 0;
				for(int j = n; j; j--){
					while(h <= t && dq[h] >= j + len)
						h++;
					while(h <= t && res[dq[t]] <= res[j])
						t--;
					dq[++t] = j;
					__int128 tmp = res[dq[h]];
					tmp *= j;
					tmp = (tmp + sf) % sf;
					fin ^= tmp; 
				}
				write(fin);
				putchar('\n');
			}
		}
	}
	return 0;
}
