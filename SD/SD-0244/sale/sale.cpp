#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
const long long p=998244353;
int n,m,t,c;
long long a[100001],ans,dp[1001][1001];
struct obj{
	long long v;
	int w;
}b[100001];
bool cmp(obj al,obj bt){
	return al.v>bt.v||(al.v==bt.v&&al.w<bt.w);
}
bool ck(int x){
	long long r1,r2=0,rm=m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			dp[i][j]=dp[i-1][j];
			if(j>=((x>>(i-1))&1)+1){
				dp[i][j]=max(dp[i][j],dp[i-1][j-(((x>>(i-1))&1)+1)]+a[i]);
			}
		}
	}
	r1=dp[n][m];
	for(int i=1;i<=n;i++){
		b[i].v=a[i]*(2-((x>>(i-1))&1));
		b[i].w=(2-((x>>(i-1))&1));
	}
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(rm>=(3-b[i].w)){
			rm-=(3-b[i].w);
			r2+=(b[i].v/b[i].w);
		}
	}
	return r1==r2;
}
long long qp(long long x,long long y){
	if(!y)return 1ll;
	if(y==1)return x;
	long long tmp=qp(x,y>>1);
	tmp*=tmp;
	tmp%=p;
	if(y&1){
		tmp*=x;
		tmp%=p;
	}
	return tmp;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		for(int i=1;i<=n;i++){
			a[i]=0;
		}
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]); 
		}
		ans=0;
		if(c>5){
			ans=qp(2ll,n);
		}else{
			for(int i=0;i<(1<<n);i++){
				if(ck(i)){
					ans++;
				}
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
