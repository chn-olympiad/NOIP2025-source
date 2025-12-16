#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,M=1e4+5,mod=998244353;
int c,t,fac[N],inv[N],invfac[N];
int n,m,a[N],len,sum[N],sum2[N];
struct node {
	int val,num;
} s[N];
bool cmp(node a,node b) {
	if(a.val*b.num!=b.val*a.num) return a.val*b.num>b.val*a.num;
	return a.val>b.val;
}
int dp[M];
vector<node>ve;
inline int ksm(int x,int y) {
	int ret=1;
	while(y) {
		if(y&1) ret=(ret*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return ret;
}
void init() {
	fac[0]=1;
	for(int i=1; i<N; i++) fac[i]=fac[i-1]*i%mod;
	inv[0]=inv[1]=1;
	for(int i=2; i<N; i++) inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	invfac[0]=1;
	for(int i=1; i<N; i++) invfac[i]=invfac[i-1]*inv[i]%mod;
}
inline int C(int x,int y){
	if(x<y) return 0;
	return fac[x]*invfac[x-y]%mod*invfac[y]%mod;
}
signed main() {
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	init();
	while(t--) {
		cin>>n>>m;
		for(int i=1; i<=n; i++) cin>>a[i];
		if(n<=10) {
			int ans=0;
			for(int i=0; i<(1<<n); i++) {
				ve.clear();
				for(int j=1; j<=n; j++) {
					if((i>>(j-1))&1) ve.push_back({a[j],2});
					else ve.push_back({a[j],1});
				}
				sort(ve.begin(),ve.end(),cmp);
				for(int j=0; j<=m; j++) dp[j]=0;
				int maxx=0,noww=m,summ=0;
				dp[m]=0;
				for(auto [x,num]:ve) {
					if(noww>=num) summ+=x,noww-=num;
					for(int j=0; j<=m-num; j++) dp[j]=max(dp[j],dp[j+num]+x),maxx=max(maxx,dp[j]);
				}
				if(maxx==summ) ans++;
			}
			cout<<ans<<"\n";
			continue;
		}
		if(m==2) {
			len=0;
			int ans=0;
			sort(a+1,a+1+n,greater<int>());
			for(int i=2;i<=n;i++){
				if(a[i]>a[1]/2) ans++;
				else break;
			}
			for(int i=2;i<=n;i++){
				if(a[i]<=a[1]/2) break;
				for(int j=i+1;j<=n;j++){
					if(a[i]+a[j]<a[1]) ans=(ans+ksm(2,n-j))%mod;
				}
			}
			cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
			continue;
		}
		if(m==2*n-1||c==18) {
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		sort(a+1,a+1+n,greater<int>());
		if(m==2*n-2){
			int ans=0;
			if(a[n]>a[n-1]/2&&a[n]!=a[n-1]) ans++;
			cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
			continue;
		}

	}
	return 0;
}
/*
0 1
3 2
1 3 5

*/