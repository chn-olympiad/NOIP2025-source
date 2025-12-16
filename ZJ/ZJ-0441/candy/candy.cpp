#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<ll,ll> pll;
const int maxn=2e6+5;
const int maxm=2e3+5;
ll T,n,m,x[maxn],y[maxn],vis[maxn];
ll minn=1e18,minn_y;
ll minn_x,tmp2=m,flg=0,now;
ll calc() {
	ll res=0;
	tmp2-=now;
//	if(flg&&tmp2>=minn_y) {
//		res++;
//		tmp2-=minn_y;
//	}
	res+=tmp2/minn*2;
	return res;
}
void solve() {
	cin >> n >> m;
	priority_queue<pll> q;
	for(int i=1;i<=n;i++) {
		cin >> x[i] >> y[i];
		if(x[i]+y[i]<=minn) {
			minn=min(minn,x[i]+y[i]);
			minn_y=y[i];
			minn_x=x[i];
		}
	}
	ll res1=0;
	tmp2=m;
	sort(x+1,x+n+1);
	for(int i=1;i<=n;i++) {
		tmp2=m;
//		if(x[i]==8) {
//			cout << calc()+i-1 << "\n";
//		}
		res1=max(res1,calc()+i-1);
		now+=x[i];
		if(x[i]==minn_x) {
			flg=1;
		}
	}
//	if(flg) {
//		res1++;
//		tmp2-=minn_y;
//	}
//	cout << res1 << "\n";
//	res1+=tmp2/minn*2;
//	cout << res1 << "\n";
//	tmp2%=minn;
//	for(int i=1;i<=n;i++) {
//		if(tmp2>=x[i]&&!vis[i]) {
//			res1++;
//			tmp2-=x[i];
//			vis[i]=1;
//		}
//	}
	cout << res1 << "\n";
}
int main() {
	ios::sync_with_stdio(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	solve();
	
}
