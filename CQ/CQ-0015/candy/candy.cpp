#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define db double
#define str string
#define fi first
#define se second
#define MP make_pair
#define pb push_back
#define pii pair<int,int>
#define pll pair<ll,ll>
#define all(x) (x).begin(),(x).end()
#define ms(a,t) memset(a,t,sizeof(a))
#define lowbit(x) ((x)&(-(x)))
const int maxn = 2e5+10;
const int maxm = 2e5+10;
const ll INF = 0x3f3f3f3f;
const db eps = 1e-6;
const ll mod = 1e9+7;
ll n,m;
ll a[maxn],b[maxn];
priority_queue<pll,vector<pll>,greater<pll> > q;
void Solve() {
	cin >> n >> m;
	for(int i = 1; i <= n; i++) {
		cin >> a[i] >> b[i];
		q.push(MP(a[i]+b[i],2));
		q.push(MP(a[i]*2,1));
	}
	int ans = 0;
	ll lst = -1,mx = 0;
	while(!q.empty()) {
		pll x = q.top(); q.pop();
		if(x.se == 2) {
			int k = m / x.fi;
			m -= k*x.fi; lst = x.fi;
			ans += k*2;
			break;
		} else if(m >= x.fi/2) {
			m -= x.fi/2; ans++; mx = x.fi;
		} else {
			mx = 0;
			break;
		}
	}
	if(lst != -1 && mx/2+m >= lst) {
		ans++;
//		cerr<<mx<<' '<<m<<' '<<lst<<'\n';
	} else {
		while(!q.empty() && q.top().se == 2) q.pop();
		if(!q.empty()) {
			if(q.top().fi/2 <= m) ans++;
		}
	}
	cout<<ans<<'\n';
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
//	int id; cin >> id;
//	int tt; cin >> tt; while(tt--)
	Solve();
	return 0;
}
