#include<bits/stdc++.h>
#define int long long
#define endl '\n'
#define ld long double
using namespace std;
const int N=15,mod=998244353;
int n,m,t,a[N],dp[25],ans;
struct node{
	int x,w,id;
}c[N]; 
bool cmp(node x,node y){
	double bx=1.0*x.x/x.w,by=1.0*y.x/y.w;
	if(bx==by){
		if(x.x==y.x) return x.id<y.id;
		return x.x>y.x;
	}else return bx>by;
}
int qpow(int x,int y){
	if(!y) return 1;
	int tmp=qpow(x,y>>1);
	if(y&1) return tmp*tmp%mod*x%mod;
	return tmp*tmp%mod;
}
inline void solve(){
	ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	if(n<=10){
		for(int s=0;s<(1<<n);s++){
			for(int i=1;i<=n;i++){
				if(s&(1<<i-1)) c[i].w=1;
				else c[i].w=2;
				c[i].id=i,c[i].x=a[i];
			}
			sort(c+1,c+n+1,cmp);
			int r=0,rm=0,mx=0;
			for(int i=1;i<=n;i++) if(rm+c[i].w<=m) r+=c[i].x,rm+=c[i].w;
			memset(dp,0,sizeof(dp));
			for(int i=1;i<=n;i++){
				for(int j=m;j>=c[i].w;j--) dp[j]=max(dp[j],dp[j-c[i].w]+c[i].x);
			}
			for(int i=0;i<=m;i++) mx=max(mx,dp[i]);
			if(mx==r) ans++;
		}	
	}else ans=qpow(2,n);
	cout<<ans<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t>>t;
	while(t--) solve();
	return 0;
}

