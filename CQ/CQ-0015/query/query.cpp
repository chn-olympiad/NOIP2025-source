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
const int maxn = 5e4+10;
const int maxm = 2e5+10;
const ll INF = 0x3f3f3f3f3f3f3f3f;
const db eps = 1e-6;
const ll mod = 1e9+7;
int n,q;
int a[maxn];
ll s[maxn];
pll mx[20][maxn];
ll pw[maxn];
pll query(int l,int r) {
	int k = pw[r-l+1];
//	cerr<<' '<<l<<' '<<r<<' '<<k<<'\n';
	return max(mx[k][l],mx[k][r-(1<<k)+1]);
}
int st[maxn];
ull ans[maxn];
pll val[maxn];
void Solve() {
	cin >> n;
	for(int i = 2; i <= n; i++) pw[i] = pw[i/2] + 1;
	for(int i = 1; i <= n; i++) {
		cin >> a[i]; s[i] = s[i-1] + a[i];
		mx[0][i] = MP(s[i],i);
	}
	for(int i = 1; (1<<i) <= n; i++) {
		for(int j = 1; j + (1<<i) - 1 <= n; j++) {
			mx[i][j] = max(mx[i-1][j],mx[i-1][j+(1<<(i-1))]);
		}
	}
	cin >> q;
	for(int t = 1,l,r; t <= q; t++) {
		cin >> l >> r;
		ull res = 0;
		pll cur = MP(-INF,0);
		for(int i = 1; i+l-1 <= n; i++) {
			val[i] = query(i+l-1,min(n,i+r-1)); val[i].fi -= s[i-1];
		}
		int ed = 1,tp = 0;
		for(int i = 1; i <= n; i++) {
			// max val[i-l+1,i]
			while(ed <= tp && st[ed]+l-1 < i) {
				ed++;
			}
			if(i+l-1 <= n) {
				while(ed <= tp && val[st[tp]] < val[i]) tp--;
				st[++tp] = i;
			}
			if(cur.se >= i) {
				if(i+l-1 <= n) {
					cur = max(cur,val[i]);
				}
				ans[i] = cur.fi;
				continue;
			}
			cur = MP(-INF,0);
			if(ed <= tp) cur = val[st[ed]];
			for(int j = max(1,i-r+1); j+l-1 < i && j+l-1 <= n; j++) {
				pll ret = query(max(i,j+l-1),min(n,j+r-1));
//				cerr<<' '<<ret.fi<<' '<<ret.se<<'\n';
				ret.fi-=s[j-1];
				cur = max(cur,ret);
			}
//			cerr<<i<<' '<<cr<<' '<<cur<<'\n';
			ans[i] = cur.fi;
		}
//		for(int i = 1; i <= n; i++) cerr<<ans[i]<<' '; cerr<<'\n';
		for(int j = 1; j <= n; j++) {
			res = res ^ (ans[j] * j);
		}
		cout<<res<<'\n';
	}
}
int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
//	int id; cin >> id;
//	int tt; cin >> tt; while(tt--)
	Solve();
	return 0;
}
