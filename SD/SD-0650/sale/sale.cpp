#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
int x[5005];
int p[5005];
int dp[10005];
struct stu{
	double x;
	int y,id;
}a[5005];
long long ans,mod=998244353;
long long fast(long long a,int b){
	long long fac=1;
	while(b){
		if(b&1){
			fac=fac*a%mod;
		}
		a=a*a%mod;
		b/=2;
	}
	return fac;
}
bool cmp(stu a,stu b){
	if(a.x==b.x){
		if(a.y==b.y){
			return a.id<b.id;
		}
		return a.y<b.y;
	}
	return a.x>b.x;
}
void dfs(int s){
	if(s==n+1){
		for(int i=1;i<=n;i++){
			a[i].x=x[i]*1.0/p[i];
			a[i].id=i,a[i].y=x[i]; 
		}
		sort(a+1,a+1+n,cmp);
		int k=m,sum=0,maxx=0;
		for(int j=1;j<=n;j++){
			int i=a[j].id;
			if(k>=p[i]){
				k-=p[i];
				sum=sum+x[i];
			}
		}
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=p[i];j--){
				dp[j]=max(dp[j],dp[j-p[i]]+x[i]);
				maxx=max(maxx,dp[j]);
			}
		}
		if(sum==maxx){
			ans++;
			ans%=mod;
		}
		return ;
	}
	p[s]=1;
	dfs(s+1);
	p[s]=2;
	dfs(s+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		int flag=1;
		for(int i=2;i<=n;i++){
			if(x[i]!=x[i-1]){
				flag=0;
				break;
			}
		}
		if((m==1)||(m==n*2-1)||flag){
			printf("%lld\n",fast(2ll,n));
			continue;
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
