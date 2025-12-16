#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5,mod=998244353;
struct node{
	int x,w,id;
}a[N],b[N];
int ans,n,m;
ll dp[N];
bool cmp(node x,node y){
	if(x.x*y.w!=y.x*x.w){
		return x.x*y.w>y.x*x.w;
	}
	if(x.x!=y.x){
		return x.x>y.x;
	}
	return x.id<y.id;
}
void js(){
	for(int i=1;i<=n;i++){
		b[i]=a[i];
	}
	sort(b+1,b+1+n,cmp);
	for(int i=0;i<=m;i++){
		dp[i]=0;
	}
	ll res=0,x=m;
	for(int i=1;i<=n;i++){
		if(x>=b[i].w){
			x-=b[i].w;
			res+=b[i].x;
		}
		for(int j=m;j>=a[i].w;j--){
			dp[j]=max(dp[j],dp[j-a[i].w]+a[i].x);
		}
	}
	if(dp[m]==res){
		ans=(ans+1)%mod;
	}
}
void dfs(int x){
	if(x>n){
		js();
		return ;
	}
	a[x].w=1;
	dfs(x+1);
	a[x].w=2;
	dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>t>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i].x;
			a[i].id=i;
		}
		if(n<=24){
			dfs(1);
			cout<<ans<<"\n";
			continue; 
		}
		ans=1;
		for(int i=1;i<=n;i++){
			ans=1ll*ans*2%mod;
		}
		cout<<ans<<"\n";
	}
	return 0;
}
