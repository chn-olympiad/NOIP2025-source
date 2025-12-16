#include <bits/stdc++.h>
using namespace std;
const int N=1e5+5;
long long a1[N],a2[N],dp[N];
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;++i){
		long long x,y;
		scanf("%lld%lld",&x,&y);
		a1[i]=x+y;
		a2[i]=x;
	}
	for(int i=1;i<=n;++i){
		for(int j=a1[i];j<=m;++j){
			dp[j]=max(dp[j],dp[j-a1[i]]+2);
		}
	}
	for(int i=1;i<=n;++i){
		for(int j=m;j>=a2[i];--j){
			dp[j]=max(dp[j],dp[j-a2[i]]+1);
		}
	}
	printf("%lld",dp[m]);
	return 0;
}
