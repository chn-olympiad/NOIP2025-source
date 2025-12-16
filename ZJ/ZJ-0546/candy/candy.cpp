#include<iostream>
using namespace std;
const int N=1003,M=10004;
int n;long long m;int x[N],y[N],dp[M];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	if(n<N&&m<M){
		for(int i=1;i<=n;i++)scanf("%d%d",&x[i],&y[i]);
		for(int i=1;i<=n;i++){
			for(int j=x[i]+y[i];j<=m;j++)
				dp[j]=max(dp[j],dp[j-x[i]-y[i]]+2);
			for(int j=m;j>=x[i];j--)
				dp[j]=max(dp[j],dp[j-x[i]]+1);
		}
		printf("%d",dp[m]);
	}else{
		int minx=2e9,mxpy=2e9+10,xi,yi,f=1;
		for(int i=1;i<=n;i++)
			scanf("%d%d",&xi,&yi),minx=min(minx,xi),f=(xi!=yi?0:f),
			mxpy=min(mxpy,xi+yi);
		if(f)printf("%lld",m/minx);//A
		else printf("%lld",m/mxpy*2+m%mxpy/minx);//B
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} //65+5+10=80pts (30+30min)
