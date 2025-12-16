#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
const ll MOD=998244353;
#define N 5002
ll pw(ll x,ll y) {
	ll ans2=1;
	while(y) {
		if(y&1) {
			ans2*=x;
			ans2%=MOD; 
		}
		x*=x;
		x%=MOD;
		y>>=1;
	} 
	return ans2;
}
int w[N];
ll a[N];
ll dp[2*N];
int n,m;
ll ans=0;
pair<ll,ll> val[N];//前者为性价比*2结果，后者为原价 
void dfs(int u) {
	if(u>n) {
		for(int i=1;i<=n;i++) {
			if(w[i]==1) val[i]=make_pair(2LL*a[i],a[i]);
			else val[i]=make_pair(a[i],a[i]);
		}
		sort(val+1,val+n+1);
		int tmp=m;
		ll ans2=0;
		for(int i=n;i>=1;i--) {
			if(tmp<(val[i].second*2LL/val[i].first)) continue;
			tmp-=(val[i].second*2LL/val[i].first);
			ans2+=val[i].second;
			if(tmp<=0) break; 
		}
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++) {
			for(int j=m;j>=w[i];j--) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		} 
		if(ans2==dp[m]) ans++;
		return;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
}
int main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int caseid,T;
	cin>>caseid>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		sort(a+1,a+n+1);
		ans=0;
		if(m==2*n-1) {
			ans=pw(2LL,n);
			cout<<ans<<"\n";//4分为何不是分 
			continue;
		}
		/*
		if(m==2) {//问题：选一个更大的，再选一个极小的 /唯一极小和不可选 
			for(int i=n;i>=2;i--) {
				if(a[i-1]*2<=a[n]) break;
				for(int j=i-1;j>=1;j--) {
					if(a[j]*2<=a[n]) break;
					int pos=lower_bound(a+1,a+i,a[n]-a[j])-a-1;
					ans+=1LL*pos; 
				}
			}
			for(int i=n-1;i>=1;i--) ans+=(a[i]*2>a[n]&&a[i]<a[n]);
			ans=(pw(2LL,n)+(MOD-1)*ans)%MOD;
			cout<<ans<<"\n";
			continue;
		}*/
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
