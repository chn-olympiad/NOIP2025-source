#include<bits/stdc++.h> 
using namespace std;

const int N=5005,mod=998244353;
const long long INF=1e18;
int n,m,w[N],who[N];
long long f[N<<1],a[N],s[N<<1],dp[N<<1],ans;
inline bool cmp(int x,int y){
	return a[x]*w[y]!=a[y]*w[x]?a[x]*w[y]>a[y]*w[x]:a[x]!=a[y]?a[x]>a[y]:x<y;
}
inline bool check(int sum){
	if(sum<=m) return true;
	for(int i=1;i<=m;++i) dp[i]=-INF;
	for(int i=1;i<=n;++i)
		for(int j=m;j>=w[i];--j) dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	for(int j=0;j<m;++j) dp[m]=max(dp[m],dp[j]);
	sort(who+1,who+1+n,cmp);
	int tmp=m;
	long long res=0;
	for(int i=1;i<=n;++i){
		if(tmp>=w[who[i]]) tmp-=w[who[i]],res+=a[who[i]];
		if(!tmp) break;
	}
	return res==dp[m];
}
void dfs(int pos,int sum){
	if((n-pos+1)*2+sum<=m){
		ans=(ans+f[n-pos+1])%mod;
		return;
	}
	if(pos==n+1){
		ans=(ans+check(sum))%mod;
		return;
	} 
	w[pos]=1;
	dfs(pos+1,sum+1);
	w[pos]=2;
	dfs(pos+1,sum+2);
}
inline void work(){
	sort(a+1,a+1+n,greater<int>());
	int l,r,mid;
	long long res=0;
	for(int i=2;i<n;++i){
		if(a[i]*2<=a[1]) break;
		l=i,r=n+1;
		while(l+1!=r){
			mid=(l+r)>>1;
			if(a[mid]+a[i]<a[1]) r=mid;
			else l=mid;
		}
		if(n-r>=0) res=(res+s[n-r])%mod;
		if(a[i]*2>a[1]) res=(res+1)%mod;
	}
	cout<<(f[n]-res+mod)%mod<<'\n';
}
inline void solve(){
	cin>>n>>m,ans=0;
	bool op=true;
	for(int i=1;i<=n;++i) cin>>a[i],who[i]=i,op&=(a[i]==a[1]);
	if(op||m==2*n-1){
		cout<<f[n]<<'\n';
		return;
	}
	if(m==2){
		work();
		return;
	}
	dfs(1,0);
	cout<<ans<<"\n";
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	s[0]=f[0]=1;
	for(int i=1;i<=10000;++i) f[i]=(f[i-1]*2)%mod;
	for(int i=1;i<=10000;++i) s[i]=(f[i]+s[i-1])%mod;
	int _;
	cin>>_>>_;
	while(_--) solve();
	return 0;
}
/*
0 1
3 2
1 3 5

*/
