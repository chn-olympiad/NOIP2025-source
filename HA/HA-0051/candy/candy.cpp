#include<bits/stdc++.h>
#define ll long long
#define dou double
#define mk make_pair
#define fi firstr
#define se second
#define pii pair<ll ,ll>
#define ull unsigned long long
#define ls (p<<1)
#define rs (p<<1|1)
#define mid ((l+r)>>1)
using namespace std;

inline ll read() {
	ll f = 1,x = 0;
	char c = getchar();
	while(c<'0'||c>'9') {
		if(c == '-') f = -f;
		c = getchar();
	}
	while(c>='0'&&c<='9') {
		x = x * 10 + c - '0';
		c = getchar();
	}
	return f * x;
}
void write(ll n) {
	if(n<0) {
		putchar('-');
		write(-1 * n);
		return ;
	}
	if(n>9) write(n/10);
	putchar('0' + n%10);
}
inline void writen(ll n) {
	write(n);
	putchar('\n');
}
inline void write_(ll n) {
	write(n);
	putchar(' ');
}
const ll N = 1e5 + 10;
ll n,w;
bool vis[N];
struct node {
	ll x,y,p;
}a[N];
bool cmp(node a,node b) {
	return a.x < b.x;
}
inline void solve() {
	n = read(),w = read();
	ll minn = 2e9 + 1,pos,mx,my;
	for(ll i = 1; i <= n; i++) {
		a[i].x = read(),a[i].y = read(),a[i].p = i;
		if(a[i].x + a[i].y < minn||(a[i].x + a[i].y == minn&&a[i].x < mx)) {
			minn = a[i].x + a[i].y;
			pos = i;
			mx = a[i].x,my = a[i].y;
		}
	}
	a[pos].x = 2e9;
	sort(a+1,a+n+1,cmp);
	n--;
	ll ans = 0,minx,minp;
	bool flag = 0,flag1 = 0;
	for(ll i = 1; i <= n; i+=2) {
//		cout<<"test:"<<a[i].x<<' '<<a[i+1].x<<endl;
		if(a[i].x + a[i+1].x >= minn) {
			minx = a[i].x;
			minp = i;
			break;
		}
		if(i == n) {
			flag = 1;
			break;
		}
		if(i+1 == n) flag1 = 1;
		ans += 2;
//		cout<<a[i].x<<' '<<a[i+1].x<<' '<<mx - a[i].x - a[i+1].x<<endl;
		w -= a[i].x + a[i+1].x;
		vis[i] = vis[i+1] = 1;
	}
//	cout<<w<<' '<<ans<<' '<<minn<<endl;
	ans += w/minn * 2;
	w %= minn;
//	cout<<w<<' '<<mx<<' '<<flag<<' '<<flag1<<' '<<minx<<' '<<a[n].x<<endl;
	if(flag) {
		if(a[n].x < mx) {
			if(w >= a[n].x) {
				w -= a[n].x;
				ans++;
				vis[n] = 1;
			}
			if(w >= mx) {
				w -= mx;
				ans++;
			}
		}
		else {
			if(w >= mx) {
				w -= mx;
				ans++;
			}
			if(w >= a[n].x) {
				w -= a[n].x;
				ans++;
				vis[n] = 1;
			}
		}
	}
	else if(!flag1){
		if(minx < mx) {
			if(w >= minx) {
				w -= minx;
				ans++;
				vis[minp] = 1;
			}
			if(w >= mx) {
				w -= mx;
				ans++;
			}
		}
		else {
			if(w >= mx) {
				w -= mx;
				ans++;
			}
			if(w >= minx) {
				w -= minx;
				ans++;
				vis[minp] = 1;
			}
		}
	}
	else {
		if(w >= mx) {
			ans++;
			w -= mx;
		}
	}
//	cout<<w<<' '<<ans<<' '<<minn<<endl;
	for(int i = 1; i <= n; i += 2) {
//		cout<<a[i].x<<' '<<a[i+1].x<<' '<<minn - a[i].x - a[i+1].x<<' '<<w- (minn- a[i].x - a[i+1].x)<<endl;
		if(!vis[i]||!vis[i+1]) break;
		if(w- (minn- a[i].x - a[i+1].x) >= a[i].x) {
			w = w-(minn- a[i].x - a[i+1].x) - a[i].x;
			ans++;
		}
	}
	writen(ans);
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int T = 1;
	while(T--) {
		solve();
	}
	return 0;
}
/*
2 10
4 1
3 3
*/
