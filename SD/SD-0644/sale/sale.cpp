#include<bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int N = 5e3+5;
long long a[N],w[N],dp[N<<1],n,m,ans;
struct Cand{
	int id;
	bool operator<(const Cand& other) const{
		
		return (a[id]*w[other.id]==a[other.id]*w[id])?((a[id]==a[other.id])?(id<other.id):(a[id]>a[other.id])):(a[id]*w[other.id]>a[other.id]*w[id]);
	}
}c[N];
void dfs(int now){
	if(now==n+1){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j] = max(dp[j],dp[j-w[i]]+a[i]);
			}
		}
		for(int i=1;i<=n;i++){
			c[i].id = i;
		}
		sort(c+1,c+n+1);
		int nowm = m;
		long long mxw = 0;
		for(int i=1;i<=n;i++){
			if(nowm>=w[c[i].id]){
				nowm-=w[c[i].id];
				mxw+=a[c[i].id];
			}
		}
		if(mxw==dp[m]){
			ans++;
		}
		
		return;
	}
	w[now] = 1;
	dfs(now+1);
	w[now] = 2;
	dfs(now+1);
}
long long modpow(long long a,long long b){
	long long ans = 1;
	for(;b;b>>=1){
		if(b&1){
			ans = ans*a%MOD;
		}
		a = a*a%MOD;
	}
	
	return ans;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		bool flag = true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=a[1]){
				flag = false;
			}
		}
		if(flag||m==n*2-1){
			cout<<modpow(2,n)<<'\n';
			continue;
		}
		if(n<=10){
			ans = 0;
			dfs(1);
			cout<<ans<<'\n';
			continue;
		}
		if(m==n*2-2){
			ans = modpow(2,n);
			sort(a+1,a+n+1);
			if(a[1]!=a[2]&&a[1]*2>a[2]){
				ans--;
				if(ans<0){
					ans+=MOD;
				}
			}
			cout<<ans<<'\n';
			continue;
		}
		if(m==2){
			sort(a+1,a+n+1);
//			for(int i=1;i<=n;i++){
//				cout<<a[i]<<" ";
//			}
//			cout<<endl;
			int tp = upper_bound(a+1,a+n+1,a[n]/2)-a-1;
			long long pd = modpow(2,tp);
			ans = pd;
			for(int i=tp+1;i<=n;i++){
				long long nowans = pd;
				int k = lower_bound(a+1,a+n+1,a[n]-a[i])-a;
				if(a[i]!=a[n]){
					nowans-=modpow(2,k-1);
					if(nowans<0){
						nowans+=MOD;
					}
				}
				ans+=nowans;
				ans%=MOD;
				pd = pd*2%MOD;
			}
			cout<<ans<<'\n';
			continue;
		}
	}
	
	return 0;
}
