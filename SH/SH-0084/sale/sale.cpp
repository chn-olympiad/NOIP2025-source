#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18;
const ll N=5010;
const ll MOD=998244353;
#define up(i,a,b) for (ll i=(a);i<=(b);++i)
#define down(i,a,b) for (ll i=(a);i>=(b);--i)
ll C,T,n,m,a[N];
namespace BF{
	const ll N=50;
	ll price[N];
	struct Candy{
		ll num;
		ll newPrice;
		ll id;
		bool operator <(const Candy &b) const{
			if (num!=b.num) return num>b.num;
			if (newPrice!=b.newPrice) return newPrice>b.newPrice;
			return id<b.id;
		}
	} b[N];
	ll CNTMAX;
	ll nPrice1,price1[N];
	ll nPrice2,price2[N];
	void CalcAns() {
		ll rem=m;
		nPrice1=0;
		nPrice2=0;
		up(i,1,n) {
			b[i].num=a[i]*2/price[i];
			b[i].newPrice=price[i];
			b[i].id=i;
			if (b[i].newPrice==1) {
				price1[++nPrice1]=a[b[i].id];
			} else {
				price2[++nPrice2]=a[b[i].id];
			}
		}
		sort(b+1,b+n+1);
		sort(price1+1,price1+nPrice1+1,greater<int>());
		sort(price2+1,price2+nPrice2+1,greater<int>());
		up(i,1,nPrice1) {
			price1[i]+=price1[i-1];
		}
		up(i,1,nPrice2) {
			price2[i]+=price2[i-1];
		}
		ll sumPrice=0;
		up(i,1,n) {
			if (rem>=b[i].newPrice) {
				rem-=b[i].newPrice;
				sumPrice+=a[b[i].id];
			}
		}
		ll mbPrice=price1[min(m,nPrice1)];
		up(i,1,min(m/2,nPrice2)) {
			//购买i个2元商品，(m-i*2)个1元商品
			ll get1=m-i*2;
			if (get1<=nPrice1) {
				mbPrice=max(mbPrice,price2[i]+price1[m-i*2]);
			} else {
				mbPrice=max(mbPrice,price2[i]+price1[nPrice1]);
			}
		}
		if (sumPrice==mbPrice) {
			++CNTMAX;
		}
	}
	void GivPrice(ll x) {
		if (x==n+1) {
			CalcAns();
			return;
		}
		price[x]=1;
		GivPrice(x+1);
		price[x]=2;
		GivPrice(x+1); 
	}
	void Solve() {
		CNTMAX=0;
		GivPrice(1);
		cout<<CNTMAX%MOD<<'\n';
	}
}
namespace ASame{
	void Solve() {
		ll ans=1;
		while (m--) {
			ans*=2;
			ans%=MOD;
		}
		cout<<ans<<'\n';
	}
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while (T--) {
		cin>>n>>m;
		bool ASAME=true;
		up(i,1,n) {
			cin>>a[i];
			if (i>=2 && a[i]!=a[i-1]) {
				ASAME=false;
			}
		}
		if (n<=10) {
			BF::Solve();
			continue;
		}	
		if (ASAME) {
			ASame::Solve();
			continue; 
		}
		BF::Solve();
	}
	return 0;
}

