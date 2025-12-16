#include<iostream>
#include<cstdio>
#include<vector>
#include<algorithm>
#define int long long
using namespace std;
const int N=5e3+10;
const int M=1e4+10;
int c,t,n,m,ans;
int num[N],w[N],dp[N][M];
struct node{
	int a;
	int b;
	int id;
};
bool cmp(node x,node y){
	if(x.a*y.b==x.b*y.a){
		if(x.a==y.a){
			return x.id<y.id;
		}
		return x.a>y.a;
	}
	return x.a*y.b>x.b*y.a;
}
vector<node> v;
bool check(){
//	for(int i=1;i<=n;i++){
//		printf("%d ",w[i]);
//	}
//	printf("\n");
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			dp[i][j]=0;
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			if(j>=w[i]){
				dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+num[i]);
			}
			else dp[i][j]=dp[i-1][j];
		}
	}
	int tot=0,tmp=m;
	v.clear();
	for(int i=1;i<=n;i++) v.push_back(node{num[i],w[i],i});
	sort(v.begin(),v.end(),cmp);
	for(int i=0;i<n;i++){
		if(tmp>=v[i].b){
			tmp-=v[i].b;
			tot+=v[i].a;
		}
	}
	//printf("%d %d\n",tot,dp[n][m]); 
	return (tot==dp[n][m]);
}
void dfs(int k){
	if(k==n+1){
		if(check()) ans++;
		return;
	}
	else{
		w[k]=1;
		dfs(k+1);
		w[k]=2;
		dfs(k+1);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&num[i]);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
