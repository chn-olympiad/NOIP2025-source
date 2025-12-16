#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define mk(a,b) make_pair(a,b)
using namespace std;
const int N=5e3+10;
int c,T;
int n,m;
int a[N];
int w[N];
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
struct node{
	int nw;
	int old;
	double xj;
	int p;
}t[N];
bool cmp(node x,node y){
	return x.xj==y.xj?(x.old=y.old?x.p<y.p:x.old>y.old):x.xj>y.xj;
}
int pri[N];
int tot;
int ans=0;
int dp[N][N];
void dfs(int p){
	if(p==n+1){
		int mm=m;		
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			t[i].old=a[i];
			t[i].xj=(1.0*a[i])/(1.0*w[i]);
			t[i].p=i;
			t[i].nw=w[i];
		}
		int num=0;
		sort(t+1,t+1+n,cmp);
		for(int i=1;i<=n;i++){
			if(mm>=t[i].nw)mm-=t[i].nw,num+=t[i].old;
		}
		int maxx=-1;
		for(int i=1;i<=n;i++){
			for(int j=m;j>=t[i].nw;j--){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-t[i].nw]+t[i].old);
			}
		}
		for(int i=0;i<=m;i++)maxx=max(maxx,dp[n][i]);
		if(maxx<=num)ans++;
		return ;
	}
	w[p]=1;
	dfs(p+1);
	w[p]=2;
	dfs(p+1);
	w[p]=0;
}
int solve2(){
	sort(a+1,a+1+n);
	int ans=0;
	bool flag=0;
	for(int i=1;i<n;i++){
		if(a[i]<=a[n]/2){
			ans++;
			break;
		}
	}
	for(int i=1;i<n;i++){
		if(a[i]<a[n]/2)continue;
		for(int j=i+1;j<n;j++){
			if(a[i]+a[j]>a[n])break;
			if(a[j]<=a[n]/2)continue;
			if(a[i]+a[j]==a[n])continue;
			int l=1,r=n,he=a[i]+a[j];
			while(l<r){
				int mid=(l+r)>>1;
				if(a[mid]<=he){
					l=mid+1;
				}
				else r=mid-1;
			}
			ans=(ans+qpow(2,i-1))%mod;
		}
	}
	return (qpow(2,n)-ans+mod)%mod;
} 
void solve(){
	cin>>n>>m;
	int num=qpow(2,n);
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	if(c==18){
		cout<<num<<endl;
		return ;
	}
	if(c==7||c==8||c==9||c==14||c==15){
		cout<<solve2()<<endl;
	}
	else{
		ans=0;
		dfs(1);
		cout<<ans<<endl;
	}
}
signed main(){
  	freopen("sale.in","r",stdin);
  	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin>>c>>T;
	while(T--)solve();
	return 0;
}
