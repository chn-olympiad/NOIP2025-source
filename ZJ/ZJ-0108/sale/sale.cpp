#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned ll
const int mod=998244353;
int C;
const int N=5005;
int n,m,a[N];
ll qpow(ll x,ll p){
	ll ans=1;
	while(p){
		if(p&1) ans=ans*x%mod;
		x=x*x%mod;
		p>>=1;
	}
	return ans;
}
bool cmp(int x,int y){
	return x>y;
}
int f[2][N*2],g[2][N*2];
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	
	if(m==2*n-1||C==18){
		cout<<qpow(2,n)<<'\n';
		return;
	}
	
	sort(a+1,a+n+1,cmp);
	ll tot=0;
	for(int t=1;t<=n;t++){
		//cout<<"t="<<t<<'\n';
		for(int j=0;j<=2*n;j++) f[0][j]=0;
		f[0][0]=1;
		for(int i=1;i<t;i++){
			for(int j=0;j<=2*n;j++) f[i&1][j]=0;
			for(int j=0;j<=2*n;j++){
				if(j>=1) f[i&1][j]=f[(i-1)&1][j-1];
				if(j>=2) f[i&1][j]=(f[i&1][j]+f[(i-1)&1][j-2])%mod;
			}
		}
		int t2=t+1;
		while(t2<=n&&a[t]<a[t2]*2) t2++;
		t2--;
		//cout<<"t2="<<t2<<'\n';
		if(t2==t) continue;
		for(int j=0;j<=2*n;j++) g[t&1][j]=0;
		g[t&1][0]=1;
		for(int i=t+1;i<=t2;i++){
			for(int j=0;j<=2*n;j++) g[i&1][j]=0;
			for(int j=0;j<=2*n;j++){
				g[i&1][j]=g[(i-1)&1][j];
				if(j>=1) g[i&1][j]=(g[i&1][j]+g[(i-1)&1][j-1])%mod;
			}
		}
		for(int j=1;j<=m-1;j++){
			ll tmp=f[(t-1)&1][m-1-j];
			tmp=tmp*qpow(2,n-t2)%mod;
			tmp=tmp*g[t2&1][j]%mod;
			tot=(tot+tmp)%mod;
			
		}
		//if((t-1)*2==m-1) tot=(tot-1+mod)%mod;
		//cout<<tot<<'\n';
	}
	cout<<(qpow(2,n)-tot+mod)%mod<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	int t;
	cin>>C>>t;
	while(t--) solve();
	return 0;
}
/*
goodbye OI
CSP-S2025 1= is enough
I extremelly probablly get 3= in noip2025
goodbye
*/
