#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
#define vc vector
#define mpr make_pair
#define FT first
#define SD second
const int N=1e3+5;
const int M=1e4+5;
const int V=1e5+5;
ll dp[2*N][M],n;
ll m;
ll x[V],y[V],tot,b[V];
pii a[2*N];
const int inf=0x3f3f3f3f;
ll ans;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	if(n<=1e3){
		memset(dp,0,sizeof(dp));
		dp[0][0]=0;
	for(int i=1;i<=n;i++) scanf("%lld%lld",&x[i],&y[i]);
	for(int i=1;i<=n;i++){
		a[++tot]=mpr(x[i],1);
		a[++tot]=mpr(x[i]+y[i],2);
	}
	for(int i=1;i<=tot;i++){
		for(int j=0;j<=m;j++){
			if(a[i].SD==1){
				if(j>=a[i].FT) dp[i][j]=max(dp[i-1][j],dp[i-1][j-a[i].FT]+1);
				else dp[i][j]=dp[i-1][j];
			}
			else{
				if(j>=a[i].FT) dp[i][j]=max(dp[i-1][j],dp[i][j-a[i].FT]+2);
				else dp[i][j]=dp[i-1][j];
			}
		}
	}
//	for(int i=1;i<=tot;i++){
//		for(int j=0;j<=m;j++) printf("%d ",dp[i][j]);
//		printf("\n");
//	}
		for(int j=0;j<=m;j++) ans=max(ans,1ll*dp[tot][j]);
		printf("%lld\n",ans);
	}
	else{
		long long mm;
		int c1;
		int w;
		mm=m;
		long long nn=n;
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		//printf("%d\n",i);
	}
	
	for(int i=1;i<=n;i++){
		b[i]=x[i]+y[i];
	}
	
	sort(x+1,x+1+n);
	sort(b+1,b+1+n);
	w=b[1];
	c1=lower_bound(x+1,x+1+n,w/2)-x;
//	c2=upper_bound(x+1,x+1+n,w/2)-x-1;
//	if(c2%2==0){
//		for(int i=1;i<=c2;i++){
//		if(mm>=x[i]){
//				ans++;
//				mm-=x[i];
//			}
//		}
//		ans+=(mm/w)*2;
//	}
//	else{
//		for(int i=1;i<c2;i++){
//		if(mm>=x[i]){
//				ans++;
//				mm-=x[i];
//			}
//		}
//		ans+=(mm/w)*2;
//	}
	for(int i=1;i<c1;i++){
		if(mm>=x[i]){
			ans++;
			mm-=x[i];
		}
	}
//	printf("%d %d %d %d\n",w,mm,ans,c1);
	ans+=(mm/w)*2;
//	printf("%lld\n",mm/w);
	mm%=w;
	if(mm>=x[c1]) ans++;
//	printf("%lld %lld\n",mm,x[c1]);
	printf("%lld",ans);
	}
	return 0;
}
//可能是同于最短路优化 
