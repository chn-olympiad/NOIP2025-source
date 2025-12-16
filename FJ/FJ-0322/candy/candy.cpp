#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=1E5+10;
struct candy {
	ll p[2];
} p[MAXN];
ll n,m;
namespace N {
	struct d {
		int mn,db;
		int id;
	} c[MAXN];
	bool cmp1(d x,d y) {
		if(x.mn!=y.mn)
			return x.mn<y.mn;
		return x.db>y.db;
	}
	bool cmp2(d x,d y) {
		if(x.db!=y.db)
			return x.db<y.db;
		return x.mn<y.mn;
	}
	void solve() {
		ll ans=0;
		for(int i=1; i<=n; i++) {
			c[i].mn=p[i].p[1];
			c[i].db=p[i].p[1]+p[i].p[0];
		}
		sort(c+1,c+n+1,cmp2);
		for(int i=1; i<=n; i++) {
			c[i].id=i;
		}
		ll temp=c[1].db;
//		cout<<temp<<'\n';
		int id=0;
		sort(c+1,c+n+1,cmp1);
		for(int i=1; i<=n; i++) {
//			if(c[i].mn<temp)
//				cout<<c[i].mn*2<<'\n';
			if(c[i].id==1) {
				id=i;
				continue;
			}
			if(m<c[i].mn) break;
			if(c[i].mn*2<=temp) {
				ans++;
				m-=c[i].mn;
			}
		}
		int i=0;
		if(m>1E10) {
			ans+=(m/c[id].db)*2;
			m%=c[id].db;
		}
		while(1) {
			ans++;
			i++;
			m-=(i%2==1)?c[id].mn:(c[id].db-c[id].mn);
//			cout<<"bought "<<id<<' '<<m<<'\n';
			if(m<0)break;
		}
		cout<<ans-1;
	}
}
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1; i<=n; i++) {
		cin>>p[i].p[1]>>p[i].p[0];
	}
	N::solve();
	return 0;
}
