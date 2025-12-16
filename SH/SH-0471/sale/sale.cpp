#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
#define ll long long
const int N=5e3+5;
int n,m;
struct Candy {
	int id;
	ll a,w;
	bool operator<(const Candy &c) const {
		if(a*c.w!=c.a*w) return a*c.w>c.a*w;
		if(a!=c.a) return a>c.a;
		return id<c.id;
	}
} c[N];
bool cmpid(Candy x,Candy y) {return x.id<y.id;}
ll ans,f[N<<1];
void force() {
	for(int S=0,sum;S<1<<n;S++) {
//		cout<<endl;
		sum=0;
		for(int i=1;i<=n;i++) {
			if(S&(1<<i-1)) c[i].w=1;
			else c[i].w=2;
			sum+=c[i].w;
//			cout<<c[i].w<<' ';
		}
//		cout<<endl;
		if(sum<=m) {
//			cout<<"YES\n";
			ans++;
			continue;
		}
		sort(c+1,c+n+1);
		ll res=0;
		for(int i=1,cur=m;i<=n and cur;i++) {
//			cout<<c[i].id<<' '<<c[i].w<<' '<<c[i].a<<' '<<cur<<endl;
			if(c[i].w<=cur) {
				cur-=c[i].w;
				res+=c[i].a;
			}
		}
		for(int i=1;i<=n;i++) {
			for(int j=m;j>=c[i].w;j--) {
				f[j]=max(f[j],f[j-c[i].w]+c[i].a);
			}
		}
		if(f[m]==res) ans++;
		for(int j=1;j<=m;j++) f[j]=0;
//		cout<<f[m]<<' '<<res<<endl;
		sort(c+1,c+n+1,cmpid);
	}
	cout<<ans<<endl;
}
void solve() {
	cin>>n>>m; ans=0;
	for(int i=1;i<=n;i++) cin>>c[i].a,c[i].id=i;
	force();
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,t; cin>>c>>t;
	while(t--) solve();
	return 0;
}
