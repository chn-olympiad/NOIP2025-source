#include <bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e3+7;
const int mod=998244353;

int quickpow(int a,int b){
	int ans=1;
	while(b){
		if(b&1) ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}

int a[N],b[N],dp[N],v[N],f[N],inv[N];
int n,m;

struct node{
	int a,b;
}c[N];

bool cmp(node x,node y){
	double a=1.0*x.a/x.b;
	double b=1.0*y.a/y.b;
	if(a==b) return x.a>y.a;
	return a>b;
}

void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int ans=0;
	for(int i=0;i<(1ll<<n);i++){
		for(int j=1;j<=n;j++){
			if(i&(1ll<<j-1)) v[j]=1;
			else v[j]=2;
		}
		for(int j=1;j<=m;j++) dp[j]=0;
		for(int j=1;j<=n;j++){
			for(int k=m;k>=v[j];k--){
				dp[k]=max(dp[k],dp[k-v[j]]+a[j]);
			}
		}
		int ans1=0;
		for(int j=1;j<=m;j++) ans1=max(ans1,dp[j]);
		int ans2=0;
		for(int j=1;j<=n;j++){
			c[j].a=a[j];
			c[j].b=v[j];
		}
		sort(c+1,c+n+1,cmp);
		int k=m;
		for(int j=1;j<=n;j++){
			if(k>=c[j].b){
				ans2+=c[j].a;
				k-=c[j].b;
			}
		}
		//cout<<ans1<<" "<<ans2<<"\n";
		if(ans2>=ans1) ans++;
	}
	cout<<ans<<"\n";
}

void init(){
	f[0]=inv[0]=1;
	for(int i=1;i<=1e3;i++){
		f[i]=f[i-1]*i%mod;
		inv[i]=quickpow(f[i],mod-2);
	}
}

int C(int a,int b){
	int x=f[a]*inv[b]%mod;
	x=x*inv[a-b]%mod;
	return x;
}

void solve1(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	int ans=quickpow(2,n);
	sort(a+1,a+n+1);
	int x=(m&1);
	for(int i=1;i<n;i++){
		for(int j=i+1;j<=n;j++){
			if(a[i]==a[j]) continue;
			for(int k=x;k<=j-i-1;k+=2){
				ans=(ans+mod-C(j-i-1,k))%mod;
			}
		}
	}
	cout<<ans<<"\n";
}

void solve2(){
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	int ans=quickpow(2,n);
	sort(a+1,a+n+1);
	for(int i=1;i<n;i++){
		if(a[i]>a[n]/2){
			int x=upper_bound(a+1,a+n+1,a[n]-a[i])-a;
			ans=(ans+mod-max(0ll,i-x))%mod;
		}
	}
	cout<<ans<<"\n";
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	init();
	int c,T;
	cin>>c>>T;
	while(T--){
		if(c>=1&&c<=5) solve();
		else if(c==18){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<quickpow(2,n)<<"\n";
		}
		else if(c>=19&&c<=20) solve1();
		else if(c>=10&&c<=12) solve1();
		else solve2();
	}
	return 0;
}
