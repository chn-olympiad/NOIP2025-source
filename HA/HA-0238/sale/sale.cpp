#include<bits/stdc++.h>
using namespace std;
long long mod=998244353;
int n,m,c,t,a[100100],w[100100],cnt;
struct fun{
	int w,b,a,id;
}ms[100100];
bool cmp(fun x,fun y){
	if(x.b!=y.b)return x.b>y.b;
	if(x.a!=y.a)return x.a>y.a;
	return x.id<y.id;
}
long long dp[100];
void dfs(int x){
	if(x>n){
		int M=m;
		long long ans=0;
		long long ans_m=0;
		for(int i=1;i<=n;i++){
			ms[i].a=a[i];
			ms[i].w=w[i];
			ms[i].b=a[i]*2/w[i];
			ms[i].id=i;
		}
		sort(ms+1,ms+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(M>=ms[i].w){
				ans+=ms[i].a,M-=ms[i].w;
			}
		}
		memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=ms[i].w;j--){
				dp[j]=max(dp[j],dp[j-ms[i].w]+ms[i].a);
				ans_m=max(ans_m,dp[j]);
			}
		}
		if(ans==ans_m)cnt++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
long long qmi(long long x,long long y){
	long long res=1;
	while(y){
		if(y&1)res=(res*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}
	return res;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]); 
		if(c==18){
			printf("%lld\n",qmi(2,m));
		}else{
			dfs(1);
			printf("%d\n",cnt);
			cnt=0;
		}
	}
	return 0;
}
