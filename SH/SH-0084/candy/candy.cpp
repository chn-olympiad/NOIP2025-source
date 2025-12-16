#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
const ll N=1e5+10;
#define up(i,a,b) for (ll i=(a);i<=(b);++i)
#define down(i,a,b) for (ll i=(a);i>=(b);--i)
ll n,m;
struct Cdy{
	ll x,y;
} a[N];
namespace Same{
	ll MINVAL=INF;
	void Solve() {
		up(i,1,n) {
			MINVAL=min(MINVAL,a[i].x);
		} 
		cout<<m/MINVAL;
	}
}
ll MINBIGVAL=INF;
ll tmpVal[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>n>>m;
	bool SAME=true;
	up(i,1,n) {
		cin>>a[i].x>>a[i].y;
		if (a[i].x!=a[i].y) {
			SAME=false;
		}
	}
	if (SAME) {
		Same::Solve();
		return 0;
	}
	up(i,1,n) {
		tmpVal[i]=a[i].x;
	}
	sort(tmpVal+1,tmpVal+n+1);
	up(i,1,n) {
		tmpVal[i]+=tmpVal[i-1];
	}
	up(i,1,n) {
		MINBIGVAL=min(MINBIGVAL,a[i].x+a[i].y);
	}
	ll cnt=0;
	up(i,0,n) {
		if (m>=tmpVal[i]) {
			ll lst=((m-tmpVal[i])/MINBIGVAL)*2;
			cnt=max(cnt,lst+i);
		}
	}
	cout<<cnt;
	return 0;
}

