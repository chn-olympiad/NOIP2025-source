#include<bits/stdc++.h>
#define int long long
#define up(i,l,r) for(int i=l; i<=r; ++i)
#define dn(i,r,l) for(int i=r; i>=l; --i)
#define ull unsigned long long
#define pb push_back

using namespace std;

const int N=50005, inf=1e18;

int n, T, a[N], f[5005][5005], s[N];
vector<int> add[N], del[N];


signed main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >> n;
	up(i,1,n) cin >> a[i], s[i]=s[i-1]+a[i];
	up(len,1,(n<=30000?n:32)) {
		up(l,1,n-len+1) {
			int r=l+len-1, val=s[r]-s[l-1];
			add[l].pb(val), del[r].pb(val);
		}
		multiset<int> qwq;
		up(i,1,n) {
			for(int u:add[i]) qwq.insert(u);
			if(qwq.size()) f[i][len]=*--qwq.end();
			else f[i][len]=-inf;
			for(int u:del[i]) qwq.erase(qwq.find(u)); 
		}
		up(i,1,n) add[i].clear(), del[i].clear();
	}
	cin >> T;
	while(T--) {
		int l, r;
		cin >> l >> r;
		ull ans=0;
		up(i,1,n) {
			int val=-inf;
			up(j,l,r) val=max(val,f[i][j]);
			ans^=i*(ull)val;
		}
		cout << ans << '\n';
	}
	return 0;
} 
