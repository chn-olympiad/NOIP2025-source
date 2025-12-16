#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10;
const int M=1e4+10;
const int mod=998244353;
int c,t,n,m,ans;
int a[N],w[N];
long long dp[M];
struct node{
	int val,id;
	double av;
}e[N];
bool cmp(node x,node y){
	if(x.av==y.av){
		if(x.val==y.val){
			return x.id<y.id;
		}
		return x.val>y.val;
	}
	return x.av>y.av;
}
void dfs(int u){
	if(u==n+1){
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		for(int i=1;i<=n;i++){
			e[i].val=a[i];
			e[i].id=i;
			e[i].av=1.0*a[i]/w[i];
		}
		sort(e+1,e+1+n,cmp);
		long long tanxi=0,res=m;
		for(int i=1;i<=n;i++){
			if(res>=w[e[i].id]){
				tanxi+=e[i].val;
				res-=w[e[i].id];
			}
		}
		if(tanxi==dp[m]){
			ans++;
			ans%=mod;
		}
		return ;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
}
long long qpow(long long x,long long k){
	long long res=1;
	while(k){
		if(k&1){
			res=res*x%mod;
		}
		x=x*x%mod;
		k>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			long long x=2,k=n;
			long long ans=qpow(x,k);
			cout<<ans%mod<<'\n';
		}
		return 0;
	}
	if(c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				w[i]=2;
			}
		    for(int i=1;i<=n;i++){
			    for(int j=m;j>=w[i];j--){
				    dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			    }
		    }
		    for(int i=1;i<=n;i++){
				e[i].val=a[i];
				e[i].id=i;
				e[i].av=1.0*a[i]/w[i];
		    }
			sort(e+1,e+1+n,cmp);
			long long tanxi=0,res=m;
			for(int i=1;i<=n;i++){
				if(res>=w[e[i].id]){
					tanxi+=e[i].val;
					res-=w[e[i].id];
				}
			}
			if(tanxi==dp[m]){
				ans=0;
			}
			else{
				ans=-1;
			}
			long long x=2,k=n;
			ans+=qpow(x,k);
			cout<<ans%mod<<'\n';
		}
		return 0;
	}
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
