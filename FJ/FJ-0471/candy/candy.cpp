// A ( candy )
#include <queue>
#include <cstdio>
#include <vector>
using namespace std;
typedef long long ll;
const int N = 1e5 + 5;
const ll inf = 1e18;
bool isspeA, isspeB;
ll m, a[N], b[N];
int n;

template <typename Tx> Tx read();
void write(ll wx);
ll Min(ll pwp, ll qwq){
	return (pwp < qwq ? pwp : qwq);
}

namespace taskSpeA{
	ll minw;
	void solve(){
		minw = inf;
		for (int i = 1; i <= n; ++i){
			minw = Min(minw, a[i]);
		}
		write(m / minw);
		putchar('\n');
		return;
	}
}

namespace taskSpeB{
	ll mins, mina, ans;
	void solve(){
		mins = inf;
		mina = inf;
		for (int i = 1; i <= n; ++i){
			mins = Min(mins, a[i] + b[i]);
			mina = Min(mina, a[i]);
		}
		ans = (m / mins) * 2;
		m %= mins;
		if (m >= mina){
			++ans;
		}
		write(ans);
		putchar('\n');
		return;
	}
}

namespace taskAll{
	priority_queue<ll, vector<ll>, greater<ll> > q;
	ll mins, sum, cur, ans;
	void solve(){
		mins = inf;
		for (int i = 1; i <= n; ++i){
			mins = Min(mins, a[i] + b[i]);
			q.push(a[i]);
		}
		sum = 0;
		ans = (m / mins) * 2;
		for (int i = 1; i <= n; ++i){
			sum += q.top();
			q.pop();
			if (m < sum){
				break;
			}
			cur = ((m - sum) / mins) * 2 + i;
			ans = (ans > cur ? ans : cur);
		}
		write(ans);
		putchar('\n');
		return;
	}
}

int main(){
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	n = read<int>();
	m = read<ll>();
	isspeA = true;
	isspeB = true;
	for (int i = 1; i <= n; ++i){
		a[i] = read<ll>();
		b[i] = read<ll>();
		if (a[i] != b[i]){
			isspeA = false;
		}
		if (a[i] < b[i]){
			isspeB = false;
		}
	}
	if (isspeA){
		taskSpeA::solve();
		return 0;
	}
	if (isspeB){
		taskSpeB::solve();
		return 0;
	}
	taskAll::solve();
	return 0;
}
template <typename Tx> Tx read(){
	Tx rx = 0;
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
