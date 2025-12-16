#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 10010; 
const ll INF = 1e18;
const ll mod = 998244353;
ll ksm(ll x,ll y){
	ll base=x,ret=1;
	while(y){
		if(y&1) ret=ret*base%mod;
		base=base*base%mod;
		y>>=1;
	}
	return ret;
}
ll fac[N],inv[N];
void pre_work(){
	fac[0]=1;
	for(int i=1;i<N;++i)
		fac[i]=fac[i-1]*(ll)i%mod;
	inv[N-1]=ksm(fac[N-1],mod-2);
	for(int i=N-2;i>=0;i--)
		inv[i]=inv[i+1]*(ll)(i+1)%mod;
	assert(inv[0]==1ll);
}
ll C(ll x,ll y){
	return fac[y]*inv[x]%mod*inv[y-x]%mod;
}
int a[N];
bool cmpd(int x,int y){return x>y;}
void solveB(){
	int n,m;
	cin>>n>>m;	
	ll ans=0;
	for(int i=1;i<=n;++i)
		cin>>a[i],a[i]=a[i]*2;
	sort(a+1,a+n+1,cmpd);
	for(int i=(m-1)%2;i<=m&&i<=n;i+=2)//1111112222222
	{
		if(i+(n-i)*2>m){
			ans+=C(i,n);
			ans%=mod;	
		}
	}
	ll rans=ksm(2ll,n)-ans;
	cout<<(rans%mod+mod)%mod<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T; cin>>c>>T;
	pre_work();
	while(T--){
		solveB();
	}
	return 0;
} 
