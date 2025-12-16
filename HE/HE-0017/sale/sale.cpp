#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
typedef long long ll;
constexpr int N=5010,mod=998244353;
int c,T,n,m,a[N];
inline ll qpow(ll a,int b){
	a%=mod;
	ll res=1;
	while(b){
		if(b&1) res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
namespace subA{
	inline void solve(){
		cout<<qpow(2,n)<<'\n';
	}
}
namespace sub1{
	int sum,res;
	ll f[N],ans;
	struct node{
		int a,w;
		bool operator<(const node &x)const{
			if(a*1.0/w==x.a*1.0/x.w) return a>x.a;
			return a*1.0/w>x.a*1.0/x.w;
		}
	}b[N];
	inline void solve(){
		res=0;
		for(int s=0;s<(1<<n);s++){
			for(int i=0;i<n;i++)
				b[i+1].w=(s>>i&1)?2:1,b[i+1].a=a[i+1];
			sort(b+1,b+1+n);
			ans=0,sum=m;
			for(int i=1;i<=n&&sum;i++){
				if(sum<b[i].w) continue;
				sum-=b[i].w;
				ans+=b[i].a;
			}
			memset(f,0,sizeof(ll)*(m+10));
			for(int i=1;i<=n;i++)
				for(int j=m;j>=b[i].w;j--)
					f[j]=max(f[j],f[j-b[i].w]+b[i].a);
			res+=ans==f[m];
		}
		cout<<res<<'\n';
	}
}
inline void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(c<=5) return sub1::solve();
	return subA::solve();
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--) solve();
	return 0;
}
