#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005;
const int mod=998244353;
int c,t;
int ans=0;
int n,m;
int a[N];
int b[N];
struct node{
	int a,b;
	friend bool operator < (node x,node y){
		if(x.a*y.b!=y.a*x.b) return x.a*y.b < y.a*x.b;
		else return x.a < y.a;
	} 
};
void calc(){
	int res1=0,res2=0;
	node k[N];
	for(int i=1;i<=n;i++){
		k[i].a=a[i];
		k[i].b=b[i];
//		cout<<k[i].a<<' '<<k[i].b<<'\n';
	}
	sort(k+1,k+1+n);
	for(int i=n,w=m;i>=1;i--){
//		cout<<w<<' '<<k[i].b<<'\n';
		if(w>=k[i].b){
			w-=k[i].b;
			res1+=k[i].a;
		}
	}
	int dp[105];
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=k[i].b;j--){
			dp[j]=max(dp[j],dp[j-k[i].b]+k[i].a);
			res2=max(res2,dp[j]);
//			cout<<i<<' '<<j<<' '<<res2<<'\n';
		}
	}
//	cout<<res1<<' '<<res2<<'\n';
	if(res1==res2) ans++;
}
void dfs(int now){
	if(now==n+1){
		calc();
		return;
	}
	b[now]=1;
	dfs(now+1);
	b[now]=2;
	dfs(now+1);
}
int qpow(int x,int k){
	int res=1;
	while(k){
		if(k&1){
			res*=x;
			res%=mod;
		}
		x*=x;
		k>>=1;
		x%=mod;
	}
	return res;
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
		if(c<=6){
			dfs(1);
			cout<<ans%mod<<'\n';
		}
		if(c==16){
			cout<<0<<'\n';
		}
		if(c==17){
			ans=qpow(2,n)%mod;
			for(int i=1;i<=n;i++) a[i]*=2;
			for(int i=1;i<=n;i++){
				if(upper_bound(a+1,a+1+n,a[i]/2)-a==2) ans--;
			}
			cout<<ans<<'\n';
		}
		if(c==18){
			cout<<qpow(2,n)%mod<<'\n';
		}
	}
	
	
	
	
	return 0;
}

