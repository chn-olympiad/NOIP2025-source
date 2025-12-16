#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e3+10,mod=998244353;
int n,m,t,c,a[maxn],ans,w[maxn],dp[maxn<<1];
struct node{
	double val;
	int id,w,a;
}e[maxn];
bool cmp(node a,node b){
	if(a.val==b.val&&a.a==b.a)
		return a.id<b.id;
	else if(a.val==b.val)
		return a.a>b.a;
	return a.val>b.val;
}
void dfs(int x){
	if(x==n+1){
		memset(dp,0,sizeof(dp));
		for(int i=1;i<=n;i++){
			e[i].val=(double)(1.0*a[i])/(1.0*w[i]),e[i].id=i;
			e[i].w=w[i],e[i].a=a[i];
		}
		sort(e+1,e+1+n,cmp);
		int d=m,p=0;
		for(int i=1;i<=n;i++)
			if(d>=e[i].w)
				d-=e[i].w,p+=e[i].a;
		for(int i=1;i<=n;i++)
			for(int j=m;j>=w[i];j--)
				dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
		if(p==dp[m])
			ans++,ans%=mod;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int power(int a,int b){
	int ans=1;
	while(b){
		if(b&1)
			ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%lld",&a[i]);
		if(c<=5){
			dfs(1);
			printf("%lld\n",ans%mod);
		}
		else if(c==18||c==16){
			printf("%lld\n",power(2,n)%mod);
		}
		else if(c==17){
			int del=0;
			sort(a+1,a+1+n);
			if(2*a[1]>a[2]&&a[2]>a[1])
				del++;
			printf("%lld\n",((power(2,n)%mod-del)%mod+mod)%mod);
		}
	}
	return 0;
}//32pts
//freopen("sale114514.in","r",stdin);
//freopen("sale350234.out","w",stdout);
//never gonna give you up!
