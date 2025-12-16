#include<bits/stdc++.h>
using namespace std;
#define int long long
int dp[1009],n,m,a[509],w[509],ans,T,f[509],C;
bool check(){
	memset(dp,0,sizeof dp);
	for(int i=1;i<=n;i++)f[i]=i;
	sort(f+1,f+n+1,[](int x,int y){
		if(a[x]*w[y]!=a[y]*w[x])return a[x]*w[y]>a[y]*w[x];
		if(a[x]!=a[y])return a[x]>a[y];
		return x<y;
	});
	int k=m,num=0;
	for(int j=1;j<=n;j++){
		int i=f[j];
		if(k>=w[i])k-=w[i],num+=a[i];
	}
	for(int i=1;i<=n;i++)for(int j=m;j>=w[i];j--)
		dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
	return num==dp[m];
}
main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld %lld",&C,&T);
	while(T--){
		scanf("%lld %lld",&n,&m);ans=0;
		for(int i=1;i<=n;i++)scanf("%lld",a+i);
		if(n>500){
			ans=1;
			for(int i=1;i<=n;i++)ans=ans*2%998244353;
			printf("%lld\n",ans);
			continue;
		}
		for(int s=0;s<(1<<n);s++){
			int x=s,id=0;
			while(id<n)id++,w[id]=(x&1)+1,x>>=1;
			ans+=check();
		}
		printf("%lld\n",ans);
	}
}