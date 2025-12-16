#include <bits/stdc++.h>
#define il inline static
#define fi first
#define se second
#define ls p<<1
#define rs p<<1|1
#define PII pair<int,int>
typedef long long ll;
using namespace std;

const int SZ=5e3+3;
const int MOD=998244353;

int c,t,ans;
int n,a[SZ],m,b[SZ],w[SZ];
ll dp[SZ<<1];
bool flag;

il ll read(){
	ll res=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		res=(res<<3)+(res<<1)+(c^48);
		c=getchar();
	}
	return res*f;
}
il bool cmp(int x,int y){
	double f1=1.0*a[x]/(w[x]+1),f2=1.0*a[y]/(w[y]+1);
	if(f1!=f2) return f1>f2;
	if(a[x]!=a[y]) return a[x]>a[y];
	return x<y;
}
il bool check(){
	ll sum=0,now=m;
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=m;i++) dp[i]=0;
	for(int i=1;i<=n;i++){
		if(now>=w[b[i]]+1) now-=(w[b[i]]+1),sum+=a[b[i]];
		for(int j=m;j>=(w[b[i]]+1);j--) dp[j]=max(dp[j],dp[j-(w[b[i]]+1)]+a[b[i]]);
		//printf("sum=%lld\n",sum);
		//for(int j=1;j<=m;j++) printf("dp[%d]=%lld\n",j,dp[j]);
	}
	return sum==dp[m];
}
il void dfs(int x){
	if(x>n){
		if(check()) ans++;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=0;
	dfs(x+1);
}
il int fastpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=1LL*res*x%MOD;
		x=1LL*x*x%MOD;
		y>>=1;
	}
	return res;
}
il void solveA(){
	ans=fastpow(2,n);
	for(int i=1;i<=n;i++) w[i]=1;
	if(!check()) ans--;	
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();t=read();
	while(t--){
		n=read();m=read();
		flag=1;
		for(int i=1;i<=n;i++){
			a[i]=read(),b[i]=i;
			if(i>1&&a[i]!=a[i-1]) flag=0;
		}
		ans=0;
		if(n<=10) dfs(1);
		else if(flag) ans=fastpow(2,n);
		else if(m==2*n-1) solveA();
		else dfs(1);
		printf("%d\n",(ans+MOD)%MOD);
	}
	
	return 0;
}

