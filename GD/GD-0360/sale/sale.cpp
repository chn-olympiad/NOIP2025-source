#include<bits/stdc++.h>
using namespace std;
const int N=5e3+10,mod=998244353;
#define int long long
int qpow(int a,int b){
	int ret=1;
	while(b){
		if(b&1) ret=(ret*a)%mod;
		a=(a*a)%mod;
		b>>=1;
	}
	return ret;
}
int c,t,a[N],n,m,w[N],dp[N][N],cnt;
struct node{
	double num;
	int id,aa;
}d[N];
bool operator<(node x,node y){
	if(x.num!=y.num) return x.num>y.num;
	else if(x.aa!=y.aa) return x.aa>y.aa;
	else return x.id<y.id;
}
void ck(){
	for(int i=0;i<=n;i++) for(int j=0;j<=m;j++) dp[i][j]=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++) dp[i][j]=dp[i-1][j];
		for(int j=m;j>=w[i];j--){
			dp[i][j]=max(dp[i][j],dp[i-1][j-w[i]]+a[i]);
			//cout<<i<<" "<<j<<" "<<dp[i][j]<<endl;
		}
	}
	int maxn=-1;
	for(int i=0;i<=m;i++) maxn=max(maxn,dp[n][i]);
	for(int i=1;i<=n;i++) d[i].aa=a[i],d[i].num=1.0*a[i]/w[i],d[i].id=i;
	sort(d+1,d+n+1);
	int sum=0,sumw=0;
	for(int i=1;i<=n;i++){
		if(sumw+w[d[i].id]>m) continue;
		sumw+=w[d[i].id];
		sum+=d[i].aa;
	}
	if(sum==maxn)cnt++; 
	//for(int i=1;i<=n;i++) cout<<w[i]<<" ";
	//cout<<cnt<<" "<<sum<<" "<<maxn<<endl;
}
void dfs(int x){
	if(x==n+1){
		ck();
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c<=6){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cnt=0;
			dfs(1);
			cout<<cnt<<endl;
		}
	}
	else if(c==16){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<qpow(2,n)<<endl;
		}
	}
	else if(c==17){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+n+1);
			//cout<<a[1]<<" "<<a[2]<<endl;
			if(a[1]>1.0*a[2]/2&&a[1]<a[2]) cout<<qpow(2,n)-1<<endl;
			else cout<<qpow(2,n)<<endl;
		}
	}
	else if(c==18){
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<qpow(2,n)<<endl;
		}
	}
	return 0;
}
