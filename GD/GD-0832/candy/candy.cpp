#include<iostream>
#include<cstdio>
#include<cmath>
#include<queue>
using namespace std;
long long n,m;
long long ans;
long long fir[100010],twi[100010];
priority_queue<long long,vector<long long>,greater<long long> >sig;
long long minn=1e18-1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld%lld",&fir[i],&twi[i]);
		sig.push(fir[i]);
		minn=min(minn,fir[i]+twi[i]);
	}
	long long n_=m/minn;//
	m-=minn*n_;//
//	cout<<m<<endl;
	ans+=n_*2;
//	cout<<ans<<endl;
//	printf("%lld\n",ans);
	while(m!=0){
		if(m<sig.top()){//
			break;
		}else{
			m-=sig.top();
			sig.pop();
			ans++;
		}
	}
//	for(int i=1;i<=n;i++){
//		for(int j=1;j<=m;j++){
//			if(j>=fir[i]){
//				dp[i][j]=max(dp[i-1][j],dp[i-1][j-fir[i]]+1);
//			}
//		}
//	}
//	ans+=dp[n][m];
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
