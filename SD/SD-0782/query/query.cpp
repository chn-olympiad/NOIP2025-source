#include<bits/stdc++.h>
using namespace std;
int N;
int a[50010];
int l[1025],r[1025];
long long sum[500010];
int dp[50010][11];
int lg[500010];
long long f[50010];
int que[50010];
long long mod=pow(2,64);
void init(){
	for(int i=1;i<=N;i++){
		lg[i]=log(i)/log(2);
	}
	for(int j=0;j<=N;j++){
		dp[j][0]=sum[j];
	}
	for(int j=1;j<=lg[N];j++){
		for(int i=0;i+(1<<j)-1<=N;i++){
			dp[i][j]=min(dp[i][j-1],dp[i+(1<<(j-1))][j-1]);
		}
	}
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&N);
	for(int i=1;i<=N;i++){
		scanf("%d",&a[i]);
		sum[i]=sum[i-1]+a[i];
	}
	init();
	int Q;
	scanf("%d",&Q);
	for(int i=1;i<=Q;i++){
		scanf("%d%d",&l[i],&r[i]);
		memset(f,-0x3f,sizeof(f));
		for(int j=1;j<=N;j++){
			for(int r1=j;r1<=j+r[i]-1;r1++){
				for(int l1=r1-r[i]+1;l1<=r1-l[i]+1;l1++){
					f[j]=max(f[j],sum[r1]-sum[l1-1]);
				}
			}
		}
		long long ans=0;
		for(int j=1;j<=N;j++){
			ans^=(j*f[j])%mod;
			printf("%d\n",f[j]);
		}
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
