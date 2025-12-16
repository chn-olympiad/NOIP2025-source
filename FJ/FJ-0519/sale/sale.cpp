#include <bits/stdc++.h>
using namespace std;
#define endl '\n'
#define dbg(x) cout<<#x<<'='<<x<<endl;
#define ll long long
int a[5010];
ll dp[5010];
int b[5010];
struct node{
	double x;
	int aa,bb;
}c[5010];
int n,m;
ll ans=0;
const ll mod=998244353;
bool cmp(node A,node B){
	return A.x>B.x;
}
void dfs(int step){
	if(step==n+1){
		for(int i=1;i<=n;i++)c[i].x=a[i]*1.0/b[i],c[i].aa=a[i],c[i].bb=b[i];
		sort(c+1,c+n+1,cmp);
		ll sum=0;
		ll now=0;
		for(int i=1;i<=n;i++)if(now+c[i].bb<=m)now+=c[i].bb,sum+=c[i].aa;
		dp[0]=1;
		for(int i=1;i<=m;i++)dp[i]=0;
		ll res=0;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i];j--){
				if(dp[j-b[i]])dp[j]=max(dp[j],dp[j-b[i]]+a[i]);
				res=max(res,dp[j]-1);
			}
		}
		if(res==sum)ans++;
		return ;
	}	
	b[step]=1;
	dfs(step+1);
	b[step]=2;
	dfs(step+1);
}
void solve1(){
	ans=0;
	dfs(1);
	cout<<ans<<endl;
	return ;
}
void solve2(){
	ans=1ll;
	for(int i=1;i<n;i++)ans=(ans*2ll)%mod;
	int id;
	for(int i=n-1;i>=1;i--){
		if(a[i]*1.0<=a[n]*1.0/2.0){
			id=i;
			break;
		}
	}
	ll now=1ll;
	for(int i=1;i<=id;i++)now=(now*2ll)%mod;
	ans=(ans+now)%mod;
	cout<<ans<<endl;
	return ;
}
void solve3(){
	cout<<n<<endl;
	return ;
}
void solve4(){
	ans=n*(n+1)/2%mod;
	cout<<ans<<endl;
	return;
}
void solve5(){
	ans=1ll;
	for(int i=1;i<=n;i++)ans=(ans*2ll)%mod;
	cout<<ans<<endl;
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++)cin>>a[i];
		if(c==1||c==2||c==3)solve1();
		else if(c==7||c==8||c==9||c==14||c==15)solve2();
		else if(c==16)solve3();
		else if(c==17)solve4();
		else if(c==18)solve5();
	}
	return 0;
}
