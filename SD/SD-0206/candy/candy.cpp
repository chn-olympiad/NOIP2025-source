#include<bits/stdc++.h>
using namespace std;
typedef long long i64;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef __int128 i128;
const int N=2e5+5;
struct pa{
	i64 v;
	i64 w;
}lg[N];
struct si{
  i64 v;
  i64 w;
}yg[N];
i64 dp[N];
bool cmp1(pa x,pa y){
	return x.w<y.w;
}
bool cmp2(si x,si y){
	return x.w<y.w;
}
int main(){

	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
		
	i64 n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		i64 x,y;cin>>x>>y;
		lg[i].w=x+y;
		lg[i].v=2;
		yg[i].w=x;
		yg[i].v=1;
	}
if(n<=2000&&m<=20000){
	for(int i=1;i<=m;i++)dp[i]=1e18;
	for(int i=1;i<=n;i++){
		for(int j=lg[i].v;j<=m;j++){
			dp[j]=min(dp[j],dp[j-lg[i].v]+lg[i].w);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=m;j>=yg[i].v;j--){
			dp[j]=min(dp[j],dp[j-yg[i].v]+yg[i].w);
		}
	}
	for(int i=m;i>=0;i--){
		if(dp[i]<=m){
			cout<<i;break;
		}
	}
	return 0;
}
	sort(lg+1,lg+1+n,cmp1);
	sort(yg+1,yg+1+n,cmp2);
	i64 psum=0;
	i64 ans=0;
	for(int i=0;i<=n;i++){
		if(i)psum+=yg[i].w;
		ans=max(ans,((m-psum)/lg[1].w)*2+i);
	}
	cout<<ans;

	return 0;
}

