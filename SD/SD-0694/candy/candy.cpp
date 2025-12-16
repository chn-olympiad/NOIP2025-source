#include <bits/stdc++.h>
#define LF putchar('\n')
#define ll unsigned long long
#define ui unsigned int 
using namespace std;
const ui N=1e5+5, INF=2e9;
template<typename T> void read(T& x) {
	x=0; char ch=getchar(); while(ch<'0' || ch>'9') ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<3)+(x<<1)+(ch&15), ch=getchar();
}
template<typename T, typename... Args> void read(T& x, Args&... args) { read(x); read(args...); }
template<typename T> void write(T x) {
	if(x==0) { putchar('0'); return ; }
	ui a[25], t=0; while(x) a[++t]=x%10, x/=10; while(t) putchar(a[t--]|48);
}
ui n, v, a[N], minn=INF;
ll m, ans, maxn;
void solve() {
	read(n, m);
	for(ui i=1; i<=n; ++i) {
		read(a[i], v);
		minn=min(minn, a[i]+v);
	}
	sort(a+1, a+1+n);
	while(a[n]>=minn) --n;
	for(ui i=1; i<=n; i+=2) {
		if(i==n) {
			ans+=m/minn<<1;
			m%=minn;
			if(m>=a[i])
				ans++;
			break;
		}
		ui t=a[i]+a[i+1];
		if(t<minn) {
			if(m<t) {
				if(m>=a[i])
					ans++;
				break;
			}
			maxn=max(maxn, ans+(m/minn<<1)+(bool)(m%minn>=a[i])), m-=t, ans+=2;
		}
		else {
			ans+=m/minn<<1;
			m%=minn;
			if(m>=a[i])
				ans++;
			break;
		}
	}
	ans+=m/minn<<1;
	write(max(maxn, ans)); LF;
}
int main() {
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
	solve();
	return 0;
}
