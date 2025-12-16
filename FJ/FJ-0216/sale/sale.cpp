#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5002],w[5002],ans,f;
long long dp[100002];
struct lmx{
	int aa,ww;
	bool operator<(lmx x){
		if(aa*x.ww!=x.aa*ww)return aa*x.ww>x.aa*ww;
		return aa>x.aa;
	}
}s[5002];
void dfs(int x){
	if(x>n){
		int re=m;
		long long sum=0;
		for(int i=1;i<=n;i++)s[i]={a[i],w[i]};
		sort(s+1,s+n+1),memset(dp,0,sizeof dp);
		for(int i=1;i<=n;i++){
			for(int j=m;j>=w[i];j--)dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			if(s[i].ww<=re)re-=s[i].ww,sum+=s[i].aa;
		}
		ans=(ans+(sum==dp[m]))%998244353;
		return;
	}
	w[x]=1,dfs(x+1);
	w[x]=2,dfs(x+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		ans=f=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			if(i>1&&a[i]!=a[i-1])f=1;
		}
		if(f)dfs(1);
		else{
			ans=1;
			while(n--)ans=(ans<<1)%998244353;
		}
		printf("%d\n",ans);
	}
	return 0;
}
