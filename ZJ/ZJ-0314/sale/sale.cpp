#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=998244353,N=5001;
int qpow(int a,int b)
{
	int res=1;
	while(b)
	{
		if(b&1) res=res*a;
		b>>=1;
		a=a*a;
	}
	return res;
}
int c,t,n,m;
int a[N];
int w[N];
int ans=0;
int f[N];
struct node{
	int k,a,w;
}q[N];
bool cmp(node a,node b){
	if(a.k==b.k) return a.a>b.a;
	return a.k>b.k;
}
bool check()
{
	int res1=0;
	for(int i=1;i<=n;i++){
		q[i].k=(3-w[i])*a[i];
		q[i].a=a[i];
		q[i].w=w[i];
	} 
	sort(q+1,q+n+1,cmp);
	int tmp=m;
	for(int i=1;i<=n;i++){
		if(tmp>=q[i].w)
		{
			
			tmp-=q[i].w;
			res1+=q[i].a;
		}
	}
	memset(f,0,sizeof f);
	for(int i=1;i<=n;i++){
		for(int j=m;j>=w[i];j--){
			f[j]=max(f[j],f[j-w[i]]+a[i]);
		}
	}
	if(res1==f[m]) return 1;
	return 0;
}
void dfs(int x)
{
	if(x>n)
	{
		if(check())
		{
			ans=(ans+1)%mod;
		}
		return;
	}
	else{
		w[x]=1;
		dfs(x+1);
		w[x]=2;
		dfs(x+1);
	}
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--)
	{
		scanf("%lld%lld",&n,&m);
		ans=0;
		int flag1=1,flag2=1;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(a[i]!=a[i-1] && i!=1) flag1=0;
			if(a[i]<=5e8) flag2=0;
		}  
		if(flag1){
			cout<<qpow(2,n)%mod<<endl;
		}
		else{
			dfs(1);
			cout<<ans<<endl;
		}
	}
	
	return 0;
}
