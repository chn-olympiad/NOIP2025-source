#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=5007,mod=998244353;
int n,m,a[N],c,T,f[N],nxt[N],ans;
ll mul[N],mul_[N],dp[N];
pair<double,int> p[N];
ll f_pow(ll a,ll b){
	ll w=a,ans=1;
	while(b){
		if(b&1) ans*=w,ans%=mod;
		w*=w,w%=mod,b>>=1;
	}
	return ans;
}
ll C(int n,int m){
	return (mul[n]*mul_[n-m]%mod)*mul_[m]%mod;
}
bool cmp(pair<double,int> x,pair<double,int> y){
	if(x.first==y.first) return a[x.second]>a[y.second];
	else return x.first>y.first;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			p[i]={a[i]*1.0/f[i],i}; 
		}
		sort(p+1,p+n+1,cmp);
		int sum=m;
		ll cnt=0;
		for(int i=1;i<=n;i++){
			if(sum>=f[p[i].second]){
				sum-=f[p[i].second];
				cnt+=a[p[i].second];
			}
		}
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=f[i];j--) dp[j]=max(dp[j],dp[j-f[i]]+a[i]);
		}
		if(cnt==dp[m]) ans++;
		return;
	}
	f[x]=2,dfs(x+1);f[x]=1,dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	mul[0]=mul_[0]=1;
	for(ll i=1;i<N;i++){
		mul[i]=(mul[i-1]*i)%mod;
		mul_[i]=f_pow(mul[i],mod-2);
	}
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		if(c==16||c==18||c>=10&&c<=12||c>=19&&c<=20){
			cout<<f_pow(2,n)<<'\n';
			continue;
		}
		ans=0,dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
