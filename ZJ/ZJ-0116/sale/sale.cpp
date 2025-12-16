#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010;
const ll mod=998244353;
int c,t,n;
ll m,a[N];
namespace pts1 {
	ll w[N],w1[N],w2[N],cnt1,cnt2;
	struct node {
		ll yj,xj;
		bool operator <(const node &a)const {
			if(yj*a.xj==a.yj*xj)return yj>a.yj;
			return yj*a.xj>a.yj*xj;
		}
	} b[N];
	void solve() {
		int ans=0;
		for(int i=0; i<(1<<n); ++i) {
			cnt1=cnt2=0;
			for(int j=1; j<=n; ++j) {
				b[j].yj=a[j];
				if(i&(1<<j-1))b[j].xj=2,w2[++cnt2]=a[j];
				else b[j].xj=1,w1[++cnt1]=a[j];
			}
			sort(b+1,b+n+1);
			ll now=m,sum1=0,sum2=0,real=0;
			for(int j=1; j<=n; ++j) {
				if(now>=b[j].xj) {
					now-=b[j].xj;
					sum1+=b[j].yj;
				}
			}
			for(int j=1; j<=cnt1; ++j) {
				w1[j]+=w1[j-1];
			}
			now=m;
			real=w1[min(now,cnt1)];
			for(int j=1; j<=cnt2; ++j) {
				if(now>=2) {
					sum2+=w2[j];
					now-=2;
				}
				real=max(real,sum2+w1[min(now,cnt1)]);
			}
			if(real==sum1)ans++;
		}
		printf("%d\n",ans);
	}
}
ll qpow(ll a,int b){
	ll res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
namespace pts3{
	void solve(){
		cout<<qpow(2ll,n)<<endl;
	}
}
namespace pts2{
	void solve(){
		ll ans=0;
		ans+=qpow(2ll,n);
		int now=0;
		for(int i=2;i<=n;++i){
			if(a[i]*2<a[1]){
				now=i-1;
				break;
			}
		}
		for(int i=2;i<=now;++i){
			int wei=now;
			for(int j=now+1;j<=n;++j){
				if(a[i]+a[j]>=a[1])wei=j;
				else break;
			}
			ans=(ans-max(1,qpow(2ll,now-2))*max(1,qpow(2ll,wei-now))%mod*qpow(2ll,n-wei)%mod+mod)%mod;
		}
		printf("%lld\n",ans);
	}
}
int main() {
//	freopen("E://sale7.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--) {
		scanf("%d%lld",&n,&m);
		for(int i=1; i<=n; ++i) {
			scanf("%lld",&a[i]);
		}
		sort(a+1,a+n+1);
		reverse(a+1,a+n+1);
		if(c==18||c==16)pts3::solve();
		else if(c==7||c==8||c==9||c==14||c==15)pts2::solve();
		else pts1::solve();
	}
}
