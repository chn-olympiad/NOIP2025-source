#include <iostream>
#include <cstdio>
#include <cstring>
#include <algorithm>
#include <assert.h>
#define fo(i,l,r) for(int i=(l);i<=(r);i++)
#define of(i,r,l) for(int i=(r);i>=(l);i--)
#define fin(f) freopen(f,"r",stdin)
#define fout(f) freopen(f,"w",stdout)
#define debug cerr<<"["<<__LINE__<<"] "
#define endl '\n'
#define pb push_back
using namespace std;
typedef long long ll;
//const ll INF=0x3f3f3f3f3f3f3f3fll;
const ll Mod=998244353;
namespace Bruce {
	const int N=15;
	const int M=30;
	ll a[N];
	ll ans=0;
	int n,m,c[N];
	int t[N];
	ll calc() {
		fo(i,1,n) t[i]=i;
		sort(t+1,t+n+1,[](int i,int j){
			if(a[i]*c[j]>a[j]*c[i]) return 1;
			if(a[i]*c[j]<a[j]*c[i]) return 0;
			if(a[i]>a[j]) return 1;
			if(a[i]<a[j]) return 0;
			if(i<j) return 1;
			return 0;
		});
		int rest=m;
		ll res=0;
		fo(i,1,n) {
			if(!rest) break;
			if(rest>=c[t[i]]) {
				rest-=c[t[i]];
				res+=a[t[i]];
			}
		}
//		debug<<res<<endl;
		return res;
	}
	ll f[M];
	ll dp() {
//		fo(i,0,m) f[i]=0;
		memset(f,0,sizeof f);
		fo(i,1,n) {
			of(j,m,c[i])
				f[j]=max(f[j],f[j-c[i]]+a[i]);
		}
//		debug<<f[m]<<endl;
		return f[m];
	}
	void dfs(int pos) {
		if(pos>n) {
			if(calc()==dp()) {
//				debug<<calc()<<endl;
				ans++;
				if(ans>=Mod) ans%=Mod;
			}
			return;
		}
		c[pos]=1;
		dfs(pos+1);
		c[pos]=2;
		dfs(pos+1);
	}
	void solve() {
		cin>>n>>m;
		fo(i,1,n) cin>>a[i];
		ans=0;
		dfs(1);
		cout<<ans<<endl;
		fo(i,1,n) a[i]=0;
		fo(i,1,n) c[i]=0;
		n=0;m=0;
		//clear
	}
	void work() {
//		debug<<"finish\n";
		int tt;cin>>tt;
		while(tt--) solve();
	}
}
//namespace SubtaskM2 {
//	const int N=1e3+5;
//	ll a[N];
//	int bound(int x) {
//		int l=1,r=n+1;
//		while(l<r) {
//			int mid=(l+r)>>1;
//			if(a[mid]>k) l=mid+1;
//			else r=mid;
//		}
//		return r-1;
//	}
//	void solve() {
//		int n,m;cin>>n>>m;
//		fo(i,1,n) cin>>a[i];
//		sort(a+1,a+n+1,[](int x,int y){return x>y;});
//		fo(i,1,n) fo(j,1,n) if(2ll*a[j]>a[i]&&a[i]*2ll>a[j]) {
//			int k=bound(min(2ll*a[j]-a[i],(a[j]+1)/2));
//			fo(l,1,) {
//				if(a[l]>a[k]*2ll||(a[l]==a[k]*2ll&&l<k))
//			}
//		}
//		//clear
//	}
//	void work() {
//		int tt;cin>>tt;
//		while(tt--) solve();
//	}
//}
int main() {
	fin("sale.in");fout("sale.out");
	ios::sync_with_stdio(0);cin.tie(0);
	int c;cin>>c;
	Bruce::work();
//	if(1<=c&&c<=5) Bruce::work();
//	if(7<=c&&c<=9) SubtaskM2::work();
//	if(c==14||c==15) SubtaskM2::work();
	return 0;
}
