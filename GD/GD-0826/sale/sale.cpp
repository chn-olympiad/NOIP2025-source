#include<bits/stdc++.h>
using namespace std;
const int N=5e4+10;
const int MOD=998244353;
int b[N];
struct node{
	int c,w,id;
}a[N];
int n,m;
bool cmp(node x,node y){
	long long k1=1ll*y.c*x.w,k2=1ll*y.w*x.c;
	if(k1==k2){
		if(x.c==y.c)return x.id<y.id;
		return x.c>y.c;
	}
	return k1<k2;
} 
void pr(){
	for(int i=1;i<=n;i++)printf("c=%d w=%d id=%d\n",a[i].c,a[i].w,a[i].id);
	printf("\n");
}
long long dp[N];
bool check(int sum){
//	printf("sum=%d\n",sum);
	int tot=sum;
	int i=1;
	long long k1=0;
	while(i<=n){
		if(tot-a[i].w>=0)tot-=a[i].w,k1+=a[i].c;
		i++;
	}
	for(int i=0;i<=sum;i++)dp[i]=-1e18;
	dp[0]=0;
	for(int i=1;i<=n;i++){
		for(int j=sum;j>=0;j--){
			if(j-a[i].w>=0)dp[j]=max(dp[j-a[i].w]+a[i].c,dp[j]);
		}
	}
	long long k2=-1e18;
	for(int i=0;i<=sum;i++)k2=max(k2,dp[i]);
//	pr();
//	printf("k1=%lld dp=%lld\n",k1,k2);
	if(k1>=k2){
//		printf("\n");
//		printf("great\n");
//		pr();
//		printf("k1=%lld dp=%lld\n",k1,k2);	
		return 1;
	}
	else return 0;
}
int ans=0;
bool vis[N];
void dfs(int k){
	if(k>=n+1){
		for(int i=1;i<=n;i++){
			if(vis[i])a[i]={b[i],1,i};
			else a[i]={b[i],2,i};
		}
//		printf("\n");
//		pr();
		sort(a+1,a+n+1,cmp);
		if(check(m))ans++;
		ans%=MOD;
		return ;
	}
	for(int i=0;i<=1;i++){
		vis[k]=i;
		dfs(k+1);
		vis[k]=0;
	}
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--){
		ans=0;
		scanf("%d%d",&n,&m);
		bool flag=0;
		for(int i=1;i<=n;i++)scanf("%d",&b[i]);
		for(int i=1;i<=n;i++)if(b[i]!=b[i-1])flag=1;
		if(flag){
			dfs(1);
			printf("%d\n",ans);			
		}
		else{
			printf("%d\n",(1<<n));
		}
	}
} 
/*
0 1000
5 5
483903342 335678433 241951671 241951671 251607302
*/
