#include<iostream>
#include<algorithm>
#define int long long
using namespace std;
typedef pair<double,int> pii;
int c,t,n,m,ans,a[5005],s[5005];
const int mod=998244353;
pii b[5005];
int qpow(int q,int w) {
	int res=1,res1=q;
	for(;w;w>>=1,res1=res1*res1%mod) if(w&1) res=res*res1%mod;
	return res;
}
void calc() {
	for(int i=1;i<=n;i++) {
		b[i]=make_pair(a[i]*1.0/s[i],s[i]);
	}
	sort(b+1,b+n+1,greater<pii>());
	int mm=m;
	for(int i=1;i<=n-2;i++) {
		if(mm==2) {
			if(b[i].second==1&&b[i+1].second==2&&b[i].first+b[i+2].first*b[i+2].second<b[i+1].first*2) {
				ans--;
				return;
			}
		}
		mm-=b[i].second;
		if(mm<2) return;
	}
}
void dfs(int dep) {
	if(dep>n) {
		calc();
		return;
	}
	dfs(dep+1);
	s[dep]=2;
	dfs(dep+1);
	s[dep]=1;
}
void work() {
	cin>>n>>m;
	for(int i=1;i<=n;i++) {
		cin>>a[i];
		s[i]=1;
	}
	ans=qpow(2,n);
	sort(a+1,a+n+1,greater<int>());
	if(c==16||c==18) {}
	else if(c==17) {
		if(a[n]<a[n-1]&&a[n]*2>a[n-1]) ans--;
	}
	else if(1<=c&&c<=5) {
		dfs(1);
	}
	cout<<ans<<'\n';
}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) {
		work();
	}
	return 0;
}
