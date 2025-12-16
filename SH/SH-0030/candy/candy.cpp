#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,minn=2e9+1,now,dp[2000005];
struct node{
	int v,w;
};
//g[200005];
node h[100005];
bool cmp(node x,node y){
	return x.v<y.v;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		int x,y;
		scanf("%lld%lld",&x,&y);
//		g[2*i-1].v=x+y;
		minn=min(minn,x+y);
//		g[2*i-1].w=2;
//		g[2*i-1].num=m/(x+y);
//		g[2*i].v=x;
//		g[2*i].w=1;
//		g[2*i].num=1;
		h[i].v=x;
		h[i].w=1;
	//	h[i]=g[2*i];
	}
	sort(h+1,h+n+1,cmp);
	memset(dp,0x3f,sizeof(dp));
	dp[0]=0;
	now=1;
	bool flag=0,flag1=0;
	int q=0;
	for(int i=1;i<=2000000;i++){
		if(i!=1){
			if(dp[i]>dp[i-2]+minn){
				dp[i]=dp[i-2]+minn;
			}		
		}
		if(dp[i]>dp[i-1]+h[now].v){
			dp[i]=dp[i-1]+h[now].v;
			now++;
		}
	//	cout<<dp[i]<<" ";
		if(dp[i]>m){
			q=i-1;
			flag1=1;
			break;
		}
		q=i;
		if(now>n||h[now].v>(minn)){
			flag=1;
			break;
		}
	}
	if(flag1==1){
		printf("%lld",q);
		return 0;
	}
//	if(flag==1){
//	cout<<q<<" "<<minn<<"\n";
		int anss=(m-q)/minn;
		anss=anss*2+q;
		printf("%lld",anss);
//		return 0;
//	}
	
	
	return 0;
}
