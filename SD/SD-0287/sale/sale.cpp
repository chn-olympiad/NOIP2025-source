#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const int mod=998244353;
bool _a;
ll a[5010];
ll f[5010][10010];
bool _b;
ll ksm(ll x,ll y){
	if(y==0)	return 1;
	ll ans=ksm(x,y/2);
	ans=ans*ans%mod;
	if(y&1){
		ans=ans*x%mod;
	}
	return ans;
}
ll solve(int n){
	ll ans=0;
	for(int i=n-1;i>=1;i--){
		if(a[i]>a[n]/2 && a[i]<a[n]){
			ans++;
		}
	}
	for(int i=n-1;i>1;i--){
		for(int j=i-1;j>=1;j--){
			if(a[i]>a[n]/2 && a[j]+a[i]<a[n]){
				ans+=ksm(2,j-1);
				ans%=mod;
			}
		}
	}
	return ans%mod;
}
int tot=0;
int n,m;
int b[20];
int c[20];
int w[20];
struct node{
	int v;
	double w;
	int b;
}d[20];
ll dp[20][40];
bool cmp2(node x,node y){
	if(x.w==y.w){
		return x.v>y.v;
	}
	return x.w>y.w;
}
void dfs(int x){
	if(x==n+1){
		for(int i=1;i<=n;i++){
			d[i]={a[i],((int)a[i])*1.0/b[i],b[i]};
		}
		sort(d+1,d+n+1,cmp2);
		ll ans1=0,cnt1=0;
		for(int i=1;i<=n;i++){
			if(cnt1+d[i].b<=m){
				cnt1+=d[i].b;
				ans1+=d[i].v;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=dp[i-1][j];
				if(j-d[i].b>=0){
					dp[i][j]=max(dp[i][j],dp[i-1][j-d[i].b]+d[i].v);
				}
			}
		}
		ll ans2=0;
		for(int i=0;i<=m;i++){
			ans2=max(ans2,dp[n][i]);
		}
		if(ans2==ans1){
			tot++;
		}
		return ;
	}
	b[x]=1;
	dfs(x+1);
	b[x]=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
//	cerr<<abs(&_a-&_b)*1.0/1024/1024<<"    MB\n\n\n";
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		int flag1=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+n+1);
		if(n<=10){
			tot=0;
			dfs(1);
			cout<<tot<<"\n";
			continue;
		}
		if(c==18 || m==n*2-1){
			cout<<ksm(2,n)<<"\n";
			continue;
		}
		if(m==2){
			ll ans=0;
			for(int i=n-1;i>=1;i--){
				if(a[i]>a[n]/2 && a[i]<a[n]){
					ans++;
				}
			}
			for(int i=n-1;i>1;i--){
				for(int j=i-1;j>=1;j--){
					if(a[i]>a[n]/2 && a[j]+a[i]<a[n]){
						ans+=ksm(2,j-1);
						ans%=mod;
					}
				}
			}
			cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
			continue;
		}
		if(m==n*2-2){
			ll ans=0;
			if(a[1]>a[2]/2 && a[1]<a[2]){
				ans++;
			}
			cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
			continue;
		}
		ll ans=0;
		f[n][m]=1;
		for(int i=n-1;i>=1;i--){
			for(int j=m;j>=2;j--){
				if(j+1<=m){
					f[i][j]=f[i+1][j+1];
				}
				if(j+2<=m){
					f[i][j]+=f[i+1][j+2];
				}
				f[i][j]%=mod;
			}
			if(f[i][2]){
				f[i][2]=f[i][2]*solve(i)%mod;
				ans+=f[i][2];
			}
		}
		if(m==2){
			ans+=solve(n);
		}
		cout<<(ksm(2,n)-ans+mod)%mod<<"\n";
	}
	return 0;
}
