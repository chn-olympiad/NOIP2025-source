#include<bits/stdc++.h>
using namespace std;
namespace X_m_X{
	#define ii inline
	#define ll long long
	#define ull unsigned ll
	#define reg register
	const int N=5e3+5;
	const int M=N*2+5;
	const int mod=998244353;
	int n,m;
	ii int ksm(ll a,int b){
		ll ans=1;
		while(b){
			if(b&1)ans=(ans*a)%mod;
			b>>=1;
			a=(a*a)%mod;
		}
		return ans;
	}
	ii void solve18(){
		int n,m;
		cin>>n>>m;
		cout<<ksm(2,n)<<"\n";
	}
	signed main(){
		int c,T=1;
		cin>>c>>T;
		while(T--){
			if(c==18){
				solve18();
			}
		}
		return 0;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("salr.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	return X_m_X::main();
}

