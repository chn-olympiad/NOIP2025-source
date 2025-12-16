#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353; 
const int N=5e3+5;
int C,T;
int n,m,v[N],w[N],ans,dp[N];
struct L{
	int than,ip,org,now;
}q[N];
bool cmp(L a,L b){
	if(a.than==b.than)return a.org>b.org;
	else return a.than>b.than;
}
void work(int cnt){
	if(cnt==n+1){
		fill(dp,dp+m+1,0);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--){
				dp[j]=max(dp[j],dp[j-w[i]]+v[i]);
			}
		}
		for(int i=1;i<=n;i++){
			q[i].than=v[i]*2/w[i];//性价比 
			q[i].ip=i;//编号 
			q[i].org=v[i];//原价 
			q[i].now=w[i];//现价 
		}
		sort(q+1,q+n+1,cmp);
		int res=0,temp=m;
		for(int i=1;i<=n;i++){
			if(temp<=0)break;
			if(temp>=q[i].now){
				temp-=q[i].now;
				res+=q[i].org;
			}
		}
		if(dp[m]==res)ans++; 
		return ;
	}
	w[cnt]=1;
	work(cnt+1);
	w[cnt]=2;
	work(cnt+1);
}
int fast(int a,int b){
	int res=0;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res%mod;
}
int flag=0;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&v[i]);
			if(v[i]!=v[i-1])flag=1;
		}
		if(n<=10)work(1);
		if(flag==0)ans=fast(2,n);
		printf("%lld\n",ans);
		ans=0;
		flag=0;
	}
	return 0;
}
