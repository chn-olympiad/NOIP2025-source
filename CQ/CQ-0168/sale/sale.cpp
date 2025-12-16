#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e4+1,M=1e2+1,mod=998244353;
struct jgt{int x,y,z;} a[N];
int c,t,n,m,ans,flag;
int xl[N],cc[N],dp[M][M][2];
bool cmp(jgt x,jgt y){
	if(x.x==y.x&&x.y==y.y) return x.z<y.z;
	if(x.x*y.y==y.x*x.y) return x.x>y.x;
	return x.x*y.y>y.x*x.y;
}
void dfs(int x,int y){
	if(x>y){
		int rel=0,cnt=0,zc=m;
		for(int i=1;i<=n;i++) a[i]={xl[i],cc[i],i};
		sort(a+1,a+n+1,cmp);
		for(int i=0;i<=m;i++) for(int j=0;j<=n;j++) dp[i][j][0]=dp[i][j][1]=0;
		for(int i=m;i>=0;i--){
			for(int j=1;j<=n;j++){
				dp[i][j][0]=max(dp[i][j-1][0],dp[i][j-1][1]);
				if(i+cc[j]<=m) dp[i][j][1]=max(dp[i+cc[j]][j-1][0],dp[i+cc[j]][j-1][1])+xl[j];
				rel=max(rel,max(dp[i][j][0],dp[i][j][1]));
			}
		}
		for(int i=1;i<=n;i++) if(zc>=a[i].y) cnt+=a[i].x,zc-=a[i].y;
		ans+=(rel==cnt);
		return;
	}
	cc[x]=1,dfs(x+1,y);
	cc[x]=2,dfs(x+1,y);
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m,ans=0,flag=1;
		for(int i=1;i<=n;i++) cin>>xl[i];
		for(int i=2;i<=n;i++) if(xl[i]!=xl[i-1]) flag=0;
		if(flag){
			ans=1;
			for(int i=1;i<=n;i++) ans=ans*2%mod;
			cout<<ans<<endl; 
		}
		else dfs(1,n),cout<<ans<<endl;
	}
	return 0;
} 
