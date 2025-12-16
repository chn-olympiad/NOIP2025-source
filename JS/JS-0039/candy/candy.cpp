#include <bits/stdc++.h>
using namespace std;

#define FILENAME "candy"
#define fi first
#define se second
typedef long long ll;

const int N=1e5+5;
const ll INF=1e18;

int n;
ll m,ans;
pair<ll,ll> a[N];
ll mins=INF,minn=INF;

void final() {
	for(int i=1;i<=n;i++) {
		if(a[i].fi==INF) {
			if(a[i].se<=m) {
				ans++;
				m-=a[i].se;
			}
		} else if(a[i].fi<=m) {
			ans++;
			m-=a[i].fi;
		}
	}
	cout<<ans<<endl;
	exit(0);
}

void solve() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].fi>>a[i].se;
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++) {
		if(a[i].fi+a[i].se<mins) {
			mins=a[i].fi+a[i].se;
			minn=a[i].fi;
		}
	}
	int lst=1;
	ll s=a[1].fi;
	for(int i=2;i<=n;i++) {
		if(a[i].fi+s>mins||a[i].fi+s>m) {
			bool goout=0;
			if(a[i].fi+s>m) goout=1;
			if(i-lst<2) break;
			for(int j=lst;j<i;j++) a[j].fi=INF;
			m-=s;
			ans+=i-lst;
			if(goout) break;
			s=a[i].fi;
			lst=i;
		} else s+=a[i].fi;
	}
	ans+=m/mins*2;
	m%=mins;
	final();
}

int main() {
	freopen(FILENAME".in","r",stdin);
	freopen(FILENAME".out","w",stdout);
	int T=1;
	// cin>>T;
	while(T--) solve();
	return 0;
}
