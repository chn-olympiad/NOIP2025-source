#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100010],y[100010],dp[100010],F,f[1010][1010],maxn;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for (long long i=1;i<=n;i++){
		scanf("%lld%lld",&x[i],&y[i]);
		if (x[i]!=y[i])F=1;
	}
	if (F==0){
		for (long long i=1;i<=n;i++){
			for (long long j=x[i];j<=m;j++){
				dp[j]=max(dp[j],dp[j-x[i]]+1);
			}
		}
		printf("%lld\n",dp[m]);
	}else{
		for (long long i=1;i<=n;i++){
			for (long long j=x[i];j<=m;j++){
				long long sum=0;
				for (long long k=1;k<=m;k++){
					if (k%2==1){
						sum+=x[i];
					}else{
						sum+=y[i];
					}
					if (sum>j)break;
					f[i][j]=max(f[i][j],f[i-1][j-sum]+k);
					maxn=max(maxn,f[i][j]);
				}
			}
			for (long long j=1;j<=m;j++){
				f[i][j]=max(f[i][j],f[i-1][j]);
				maxn=max(maxn,f[i][j]);
			}
		}
		printf("%lld\n",maxn);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
