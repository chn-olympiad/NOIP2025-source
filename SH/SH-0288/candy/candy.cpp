#include <iostream>
#include <cstdio>
#define maxn 100010
using namespace std;
typedef long long ll;
int n,x[maxn],y[maxn],minx=2e9+114;
ll m,dp[50000010];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);

	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i){
		scanf("%d%d",&x[i],&y[i]);
		x[i]+=y[i],y[i]=x[i]-y[i];
		minx=min(minx,x[i]);
	}
	for(int j=0;j<=m;++j)dp[j]=j/minx*2;
	for(int i=1;i<=n;++i){
		for(int j=m;j>=y[i];--j){
			dp[j]=max(dp[j],dp[j-y[i]]+1);
		}
	}
	printf("%lld\n",dp[m]);

	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
2 10
4 1
3 3

4
*/

