// C ( tree )
#include <cstdio>
using namespace std;
typedef long long ll;
const int N = 8e3 + 5, S = (1 << 20) + 5;
int _, n, m, p[N], l2n[S], w[N], s[N];
ll ans;
ll calc(){
	for (int i = 1; i <= n; ++i){
		s[i] = (1 << w[i]);
	}
	for (int i = n; i > 1; --i){
		s[p[i]] |= s[i];
	}
	ll sum = 0;
	for (int i = 1; i <= n; ++i){
		sum += l2n[(s[i] + 1) & (-s[i] - 1)];
	}
	return sum;
}
void dfs(int cur){
	if (cur > n){
		ll tmp = calc();
		ans = (ans > tmp ? ans : tmp);
		return;
	}
	for (int i = 0; i < n; ++i){
		w[cur] = i;
		dfs(cur + 1);
	}
	return;
}
int read();
void write(ll wx);
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	for (int i = 0; i <= 20; ++i){
		l2n[1 << i] = i;
	}
	_ = read();
	while (_--){
		n = read();
		m = read();
		for (int i = 2; i <= n; ++i){
			p[i] = read();
		}
		dfs(1);
		write(ans);
		putchar('\n');
	}
	return 0;
}
int read(){
	int rx = 0;
	char rch = getchar();
	while (rch < '0' || '9' < rch){
		rch = getchar();
	}
	while ('0' <= rch && rch <= '9'){
		rx = (rx << 3) + (rx << 1) + (rch ^ 48);
		rch = getchar();
	}
	return rx;
}
void write(ll wx){
	static char ws[25];
	int wtp = 0;
	do{
		ws[++wtp] = wx % 10;
		wx /= 10;
	}while(wx);
	while (wtp){
		putchar(ws[wtp--] | 48);
	}
	return;
}
