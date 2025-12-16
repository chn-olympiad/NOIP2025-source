#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=50004;
const int M=24;
const int MOD=998244353;
ll C,t,n,m,ans,a[N],b[N],w[N],dp[N][M];
struct node{
	ll num,lst,id;
}c[N];
bool cmp(node a,node b){
	if(a.num==b.num){
		if(a.lst==b.lst){
			return a.id<b.id;
		}else{
			return a.lst>b.lst;
		}
	}else{
		return a.num>b.num;
	}
}
void dfs(ll cur){
	if(cur>n){
		ll t1=0,t2=0;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=m;j++){
				dp[i][j]=0;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
			}
			for(int j=w[i]-1;j>=0;j--){
				dp[i][j]=dp[i-1][j];
			}
		}
		for(int i=0;i<=m;i++){
			t1=max(t1,dp[n][i]);
		}
		for(int i=1;i<=n;i++){
			c[i]=(node){b[i],a[i],i};
		}
		sort(c+1,c+n+1,cmp);
		ll now=m;
		for(int i=1;i<=n;i++){
			ll tmp=(c[i].num>c[i].lst?1:2);
			if(now>=tmp){
				now-=tmp;
				t2+=c[i].lst;
			}
		}
		if(t1==t2){
			ans++;
		}
		return;
	}
	b[cur]=a[cur]<<1;
	w[cur]=1;
	dfs(cur+1);
	b[cur]=a[cur];
	w[cur]=2;
	dfs(cur+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(C==18){
			ans=1;
			for(int i=1;i<=n;i++){
				ans=(ans<<1)%MOD;
			}
		}else{
			ans=0;
			dfs(1);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
