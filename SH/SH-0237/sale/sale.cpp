#include<bits/stdc++.h>
using namespace std;
#define N 5005
#define M 10005
#define MOD 998244353
typedef long long LL;
int n,m;
struct item{
	LL v,w,c;
}a[N],a2[N];
bool CMP(item x,item y){
	if(x.c==y.c) return x.v>y.v;
	else return x.c>y.c;
}
LL dp[N][M];	//前i件物品，j元最多买到原价多少
//dp[i][j]=max(dp[i][j-a[i].w]+a[i].v, dp[i-1][j])
LL DP(){
	for(int i=1;i<=n;i++) dp[i][0]=0;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=a[i].w){
				dp[i][j]=max(dp[i-1][j-a[i].w]+a[i].v, dp[i-1][j]);
			}
//			printf("dp[%d][%d]=%d\n",i,j,dp[i][j]);
		}
	}
	return dp[n][m];
}
LL R(){
	LL ret=0;
	for(int i=1;i<=n;i++){
		a2[i].v=a[i].v;
		a2[i].w=a[i].w;
		a2[i].c=2*a2[i].v/a2[i].w;
	}
	sort(a2+1,a2+1+n,CMP);
	int mm=m;
	for(int i=1;i<=n;i++){
		if(mm>=a2[i].w){
			mm-=a2[i].w;
			ret+=a2[i].v;
			if(mm==0) break;
		}
	}
	return ret;
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T; cin>>T>>T;
	while(T--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i].v);
		}
		LL btmax=pow(2,n)-1,cnt=0;
		for(int bt=0;bt<=btmax;bt++){
			int b=bt;
//			printf("\nw[]:");
			for(int i=1;i<=n;i++){
				a[i].w=(b&1)+1;
				b=b>>1;
//				printf("%d ",a[i].w);
			}
			LL ansdp=DP(), ansr=R();
//			printf("\n最优：%lld, R：%lld",ansdp,ansr);
			if(ansdp!=ansr){
				cnt++;
//				printf("\tcnt=%lld\n",cnt);
			}
		}
		printf("%lld\n",(btmax+1-cnt)%MOD);
	}
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
0 1
3 2
1 3 5

0 1
5 8
770036350 385018175 349865773 306627646 385018175
*/
