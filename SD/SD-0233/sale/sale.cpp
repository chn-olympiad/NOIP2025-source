#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using db=double;
#define endl '\n'
const int N=5005,mod=998244353;
int n,m,a[N];
ll ksm(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
namespace sub1{
	// n<=10
	const int M=50;
	int w[M];
	ll f[M];
	struct node{
		int d,w;
		db x;
		bool operator < (const node& rho) const{
			if(x==rho.x) return d>rho.d;
			return x>rho.x;
		}
	}p[M];
	void solve(){
		ll ans=0;
		for(int S=0;S<(1<<n);++S){
			for(int i=1;i<=n;++i){
				if(S&(1<<(i-1))) w[i]=2;
				else w[i]=1;
				p[i].d=a[i];
				p[i].w=w[i];
				p[i].x=1.0*a[i]/w[i];
			}
			for(int i=1;i<=n;++i){
				for(int j=m;j>=w[i];--j){
					f[j]=max(f[j],f[j-w[i]]+a[i]);
				}
			}
			sort(p+1,p+1+n);
			int val=m;
			ll res=0;
			for(int i=1;i<=n;++i){
				if(val>=p[i].w){
					val-=p[i].w;
					res+=p[i].d;
				}
			}
//			cout<<"S: "<<S<<endl; 
//			cout<<f[m]<<" "<<res<<endl;
//			for(int i=1;i<=n;++i){
//				cout<<w[i]<<" ";
//			}cout<<endl;
			if(f[m]==res) ans++;
			for(int i=0;i<=m;++i) f[i]=0;
		}
		cout<<ans<<endl;
	}
}
namespace sub2{
	// m=2
	bool cmp(int x,int y){
		return x>y;
	}
	void solve(){
		ll ans=ksm(2,n);
		sort(a+1,a+1+n,cmp);
		int len=unique(a+1,a+1+n)-(a+1);
		if(len==2){
			if(2*a[1]>a[2]){
				for(int i=1;i<=n;++i){
					if(a[i]==a[1]) ans--;
				}
			}
		}
		else{
			for(int i=1;i<len;++i){
				if(a[i]*2<=a[len]) continue;
				if(a[i]==a[len]) break;
				for(int j=1;j<i;++j){
					if(a[i]+a[j]<a[len])
						ans=(ans-ksm(2,j-1)+mod)%mod;
				}
			}
		}
		cout<<ans<<endl;
	}
}
namespace sub3{
	// A
	void solve(){
		cout<<ksm(2,n)<<endl;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int C,T;
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;++i) cin>>a[i];
		if(C<=5) sub1::solve();
		if(C>=7&&C<=9) sub2::solve();
		else if(C==14||C==15) sub2::solve();
		else sub3::solve();
	}
	return 0;
}

