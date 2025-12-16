#include<bits/stdc++.h>
using namespace std;
const long long N=5e3+10;
long long n,m;
const long long mod=998244353;
struct node{
	long long a,w,id;
}s[N];
long long inc[N],inv[N];
bool cmp(node x,node y){
	return (x.a*y.w==y.a*x.w?x.a>y.a:x.a*y.w>y.a*x.w);
}
bool cmp1(node x,node y){
	return x.id<y.id;
}
long long dp[N];
bool check(){
	sort(s+1,s+n+1,cmp);
	long long now=m,sum=0;
	for(long long i=1;i<=n;i++)if(now>=s[i].w)now-=s[i].w,sum+=s[i].a;
	for(long long i=0;i<=m;i++)dp[i]=0;
	for(long long i=1;i<=n;i++){
		for(long long j=m;j>=s[i].w;j--)dp[j]=max(dp[j],dp[j-s[i].w]+s[i].a);
	}
//	for(long long i=1;i<=n;i++){
//		cout<<s[i].w<<" "<<s[i].a<<'\n';
//	}
//	cout<<dp[m]<<" "<<sum<<'\n';
	return dp[m]==sum;
}
long long ans=0;
void dfs(long long u){
	if(u>n){
		if(check()){
//			for(long long i=1;i<=n;i++)cout<<s[i].a<<" ";
//			puts("");
//			for(long long i=1;i<=n;i++)cout<<"- ";
//			puts("");
//			for(long long i=1;i<=n;i++)cout<<s[i].w<<" ";
//			puts("");puts("");
			ans++;
			ans%=mod;
		}else{
//			for(long long i=1;i<=n;i++)cout<<s[i].a<<" ";
//			puts("");
//			for(long long i=1;i<=n;i++)cout<<"- ";
//			puts("");
//			for(long long i=1;i<=n;i++)cout<<s[i].w<<" ";
//			puts("");puts("");
		}
		sort(s+1,s+n+1,cmp1);
		return;
	}
	s[u].w=1;
	dfs(u+1);
	s[u].w=2;
	dfs(u+1);
	s[u].w=1;
}
long long qpow(long long x,long long y,long long res=1){
	while(y){
		if(y&1)res=res*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return res;
}
//void init(long long N)
long long T,id;
bool flag=0;
void solve(){
	cin>>n>>m;
	flag=0;
	for(long long i=1;i<=n;i++){
		cin>>s[i].a,s[i].id=i;
		if(s[i].a!=s[1].a)flag=1;
	}
	if(n<=10){
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}else if(!flag||m==2*n-1){
		cout<<qpow(2,n)<<"\n";
	}else if(m==2){
		for(long long i=1;i<=n;i++)s[i].w=1;
		sort(s+1,s+n+1,cmp);
		long long maxx=0;
		ans=0;
		for(long long i=1;i<n;i++){
			if(maxx>=s[i].a*2)break;
			if(s[i].a>=maxx)(ans+=1)%=mod;
			for(long long j=i+1;j<=n;j++){
				if(s[i].a+s[j].a>=maxx||s[j].a*2>=maxx)(ans+=qpow(2,n-j))%=mod;
			}
//			if(s[i].a>maxx)
			maxx=max(maxx,s[i].a);
		}
//		ans++;
		long long id=2;
		while(s[id].a*2>maxx)id++;
		(ans+=qpow(2,n-id+1))%=mod;
		cout<<ans%mod<<"\n";
	}
	
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>id>>T;
//	cout<<qpow(2,1000);
	while(T--)solve();
	return 0;
}
/*
0 1
3 2
1 3 5
*/

