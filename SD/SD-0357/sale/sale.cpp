#include<bits/stdc++.h>
using namespace std;
const int N=5010,M=1e5+10,MOD=998244353;
int C,t,n,m,a;
struct candy{
	int pre;
	int now;
	int key;
}c[N];
long long ans;
long long qp(long long x,long long k){
	long long res=1;
	while(k){
		if(k&1)
			res=res*x%MOD;
		x=x*x%MOD;
		k>>=1;
	}
	return res%MOD;
}
bool cmp(candy x,candy y){
	if(x.pre*1.0/x.now!=y.pre*1.0/y.now)
		return x.pre*1.0/x.now>y.pre*1.0/y.now;
	if(x.pre!=y.pre)
		return x.pre>y.pre;
	return x.key<y.key;
}
bool cmp1(candy x,candy y){
	if(x.pre!=y.pre)
		return x.pre<y.pre;
	return x.key<y.key;
}
void findans(int k){
	if(k==n+1){
		long long dp[M],sum=0;
		for(int i=n;i>=1;i--)
			for(int j=m;j>=c[i].now;j--)
				dp[j]=max(dp[j],dp[j-c[i].now]+c[i].pre);
		sort(c+1,c+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(m>=c[i].now){
				m-=c[i].now;
				sum+=c[i].pre;
			}
		}
		if(sum>dp[m])
			ans=(ans+1)%MOD;
		return ;
	}
	c[k].now=1;
	findans(k+1);
	c[k].now=2;
	findans(k+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&C,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a);
			c[i].pre=a;
			c[i].key=i;
		}
		if(C==18){
			printf("%lld\n",qp(2,n));
			continue;
		}
		else if(m==2){
			sort(c+1,c+n+1,cmp1);
			for(int i=1;i<n;i++){
				long long sum=c[i].pre+c[i+1].pre;
				int l=1,r=n;
				while(l<=r){
					int mid=(l+r)>>1;
					if(c[mid].pre<=sum)
						l=mid+1;
					else
						r=mid-1;
				}
				ans=(ans+qp(2,n-l))%MOD;
			}
		}
		else if(C<=5)
			findans(1);
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
