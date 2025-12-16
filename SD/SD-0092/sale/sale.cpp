#include<bits/stdc++.h>
#define ll long long
#define fastio ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define ls (i*2-1)
#define rs (i*2)
#define fi first
#define se second
using namespace std;
const int N=5005;
const int mod=998244353;
ll qpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1; 
	}
	return res;
}
bool cmp(int _,int __){
	return _>__;
}
ll fac[N],inv[N];
ll a[N];
ll b[N];
ll C(int n,int m){
	return fac[n]*inv[m]%mod*inv[n-m]%mod;
} 
int n,m,cas,Tm,w[N];
ll dp[N][N<<1];
ll f[N][N<<1];
struct node{
	int a,q;
	int w;
	friend bool operator <(node _,node __){
		return _.a>__.a;
	}
}p[N];
int ans=0;
void dfs(int now){
	if(now==n+1){
		Tm=m;
		for(int i=1;i<=n;i++){
			p[i].q=a[i];
			if(w[i]==1){
				p[i].a=2*a[i];
				p[i].w=1;
			}
			else {
				p[i].a=a[i];
				p[i].w=2;
			}
		}
		sort(p+1,p+n+1);
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if(j>=w[i])dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
			}
		}
		ll sum=0;
		for(int i=1;i<=n;i++){
			if(Tm>=p[i].w){
				Tm-=p[i].w;
				sum+=p[i].q;
			}
		}
//		for(int i=1;i<=n;i++){
//			cout<<p[i].q<<' ';
//		}
//		cout<<'\n';
//		for(int i=1;i<=n;i++){
//			cout<<p[i].w<<' ';
//		}
//		cout<<'\n';
//		cout<<dp[n][m]<<' '<<sum<<'\n';
		if(sum==dp[n][m]){
			ans++;
		}
		return;
	}
	w[now]=1;dfs(now+1);
	w[now]=2;dfs(now+1);
}
void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(cas==16||cas==18){
		cout<<qpow(2,n)<<'\n';
		return;
	}
//	cout<<n<<'\n';
	sort(a+1,a+n+1,cmp);
	if(cas==17){
//		cout<<"-----\n";
		if(n==1)cout<<2<<'\n';
		else{
//			cout<<a[n]<<' '<<a[n-1]<<'\n';
			if(2*a[n]>a[n-1]&&a[n]!=a[n-1])cout<<(qpow(2,n)-1+mod)%mod<<'\n';
			else cout<<qpow(2,n)<<'\n';
		}
		return;
	}
	if(cas==7||cas==8||cas==9||cas==14||cas==15){
		ll ans=qpow(2,n);
		for(int i=2,j=n;i<=n;i++){
			if(2*a[i]<=a[1])break;
			while(a[i]+a[j]<a[1])j--;
			ans=(ans-qpow(2,n-j)+mod)%mod;
		}
		cout<<ans<<'\n';
		return;
	}
	if(cas==10||cas==11||cas==12||cas==19||cas==20){
		ll ans=qpow(2,n);
		int lst=0;
		for(int i=1;i<=n;i++){
			if(a[i]!=a[i-1])lst=i;
			else continue;
			for(int j=0;j<lst;j++){
				if((j+1)%2==m%2)continue;
				if(j+1+2*(i-1-j)>m){
					ans=(ans-C(lst-1,j)*qpow(2,i-lst+1)%mod+mod)%mod;
				}
			}
		}
		cout<<ans<<'\n';
		return;
	}
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	fastio;
	int T;cin>>cas>>T;
	fac[0]=1;inv[0]=1;
	for(int i=1;i<=5000;i++){
		fac[i]=fac[i-1]*i%mod;
		inv[i]=qpow(fac[i],mod-2);
	}
	while(T--){
		solve();
	} 
	return 0;
}


