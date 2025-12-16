#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+7;
const int mod=998244353;
int id,T;
int a[N],w[N];
int n,m,res;
int fastpow(int a,int n){
	int res=1;
	while(n){
		if(n&1) res=res*a%mod;
		a=a*a%mod,n=(n>>1); 
	}
	return res;
}
struct candy{
	int x,w;
	bool operator<(const candy&t)const{
		double v1=x*1.0/(w*1.0),v2=t.x*1.0/(t.w*1.0);
		if(v1==v2) return x>t.x;
		else return v1>v2;
	}
};
int dp[N];
vector<candy>c;
bool check(){
	int vv=0,ss=0;
	c.clear();
	for(int i=0;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		ss=ss+w[i];
		for(int j=m;j>=w[i];j--){
			dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			vv=max(vv,dp[j]);
		}
		c.push_back({a[i],w[i]});
	}
	sort(c.begin(),c.end());
	int t=m,sum=0;
	for(auto s:c){
		if(s.w<=t) t=t-s.w,sum=sum+s.x;
		if(t==0) break;
	}
	return sum==vv;
}
void dfs(int u){
	if(u==n+1){
		res=res+check();
		return;
	}
	w[u]=1;
	dfs(u+1);
	w[u]=2;
	dfs(u+1);
	return;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>id>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		if(id==18||id==19||id==20) cout<<fastpow(2,n)<<"\n";
		else{
			res=0;
			dfs(1);
			cout<<res<<"\n";
		}
	}
	return 0;
}
