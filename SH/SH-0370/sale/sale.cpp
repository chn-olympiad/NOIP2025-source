#include<bits/stdc++.h>
using namespace std;
#define sc cerr
#define qlog(x) {sc<<#x<<" = "<<(x)<<"\n";}
#define rep(i,l,r) for(int i=(l);i<=(r);i++)
#define irep(i,l,r) for(int i=(l);i>=(r);i--)
#define qloga(a,l,r) {sc<<#a<<" :"; rep(I,l,r){sc<<a[I]<<" ";} sc<<"\n";}
#define qlogSTL(a) {sc<<#a<<" :"; for(auto I:a){sc<<I<<" ";} sc<<"\n";}
typedef long long ll;

const int N=5009, M=998244353;

ll qpow(ll a,ll b){
	ll ans=1;
	for(;b;b>>=1,(a*=a)%=M)if(b&1)(ans*=a)%=M;
	return ans;
}
ll inv(ll x){
	return qpow(x,M-2);
}
ll fac[N],ifac[N];

ll Cx(ll a,ll b){
	return fac[a]*ifac[b]%M*ifac[a-b]%M;
}

ll n,m;
ll a[N],b[N];

namespace Search{ 
	int c[25];
	ll dp[25];		

	bool check(int s){
		rep(i,1,n)c[i]=((s>>(i-1)&1)?2:1);
		//qloga(c,1,n);

		memset(dp,-0x3f,sizeof(dp));
		dp[0]=0;
		rep(i,1,n)irep(j,m,c[i])dp[j]=max(dp[j],dp[j-c[i]]+a[i]);
		ll W=*max_element(dp,dp+1+m);	

		vector<int> p(n);
		iota(p.begin(),p.end(),1);
		sort(p.begin(),p.end(),[](int i,int j){
			ll xjb1=a[i]*2/c[i], xjb2=a[j]*2/c[j];
			if(xjb1!=xjb2)return xjb1>xjb2;
			if(a[i]!=a[j])return a[i]>a[j];
			return i<j;
		});

		ll MM=m;
		for(int i:p)if(c[i]<=MM){
			MM-=c[i];
			W-=a[i];
		}
		return !W;
	}

	void solve(){
		ll ans=0;
		for(int i=0;i<(1<<n);i++){
			ans+=check(i);
		}
		cout<<ans<<"\n";
	}
}

namespace speA{
	void solve(){ 
		cout<<qpow(2,n)<<"\n";
	}
}

void ASolve(int C){
	cin>>n>>m;
	rep(i,1,n)cin>>a[i];

	if(C<=5){
		Search::solve();
		return;
	}
	fac[0]=1;
	rep(i,1,n)fac[i]=(fac[i-1]*i)%M;
	ifac[n]=inv(fac[n]);
	irep(i,n-1,0)ifac[i]=(ifac[i+1]*(i+1))%M;

	if(C==18){
		speA::solve();
		return;
	}
	Search::solve();
}

signed main(){
	ios::sync_with_stdio(0); cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	int C,T; cin>>C>>T;
	
	while(T--){
		ASolve(C);
	}
}

