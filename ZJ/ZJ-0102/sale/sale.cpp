#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353,N=5e3+10;
int pw(int a,int b){
	int sum=1,c=a;
	while(b){
		if(b&1)sum=sum*c%mod;
		c=c*c%mod;
		b>>=1;
	}
	return sum;
}
int read(){
	int x=0,f=1;
	char c=getchar();
	for(;c>'9'||c<'0';c=getchar())if(c=='-')f=-1;
	for(;c>='0'&&c<='9';c=getchar())x=(x<<3)+(x<<1)+c-'0';
	return f*x;
}
int c,_,n,m,a[N];
int vis[N];
struct node{
	int a,v,c,id;
}b[N];
bool cmp(node a,node b){
	if(a.c!=b.c)return a.c>b.c;
	if(a.a!=b.a)return a.a>b.a;
	return a.id<b.id;
}
int rett=0;
int dp[20000];
void dfs(int u){
	if(u==n+1){
		for(int i=1;i<=n;i++){
			b[i].a=a[i];b[i].v=vis[i];b[i].c=a[i]/vis[i];b[i].id=i;
		}
		sort(b+1,b+1+n,cmp);
		int xm=m,sum1=0,sum2=0;
		for(int i=1;i<=n;i++){
			if(xm>=b[i].v){
				xm-=b[i].v;
				sum1+=b[i].a;
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=m;j>=b[i].v;j--){
				dp[j]=max(dp[j],dp[j-b[i].v]+b[i].a);
				sum2=max(sum2,dp[j]);
			}
		}
		if(sum1==sum2)rett++;
		for(int i=0;i<=m;i++)dp[i]=0;
		return;
	}
	vis[u]=1;
	dfs(u+1);
	vis[u]=2;
	dfs(u+1);
	vis[u]=0;
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();_=read();
	while(_--){
		n=read();m=read();
		bool flag=0,flag2=0;
		int w=0;
		for(int i=1;i<=n;i++){
			a[i]=read();
			a[i]*=2;
			if(i==1)w=a[i];
			else if(w!=a[i-1])flag=1;
			if(a[i]<500000000)flag2=1;
		}
		if(n<=10){
			dfs(1);
			printf("%lld\n",rett);
			rett=0;
			continue;
		}
		if(!flag){
			printf("%lld\n",pw(2,n));
			continue;
		}
		if(m==n*2-1){
			rett=(pw(2,n)-1+mod)%mod;
			for(int i=1;i<=n;i++){
				b[i].a=a[i];b[i].v=2;b[i].c=a[i]/2;
			}
			sort(b+1,b+1+n,cmp);
			int xm=m,sum1=0,sum2=0;
			for(int i=1;i<=n;i++){
				if(xm>=b[i].v){
					xm-=b[i].v;
					sum1+=b[i].a;
				}
			}
			for(int i=1;i<=n;i++){
				for(int j=m;j>=b[i].v;j--){
					dp[j]=max(dp[j],dp[j-b[i].v]+b[i].a);
					sum2=max(sum2,dp[j]);
				}
			}
			if(sum1==sum2)rett++;
			for(int i=0;i<=m;i++)dp[i]=0;
			printf("%lld\n",rett);
			continue;
		}
		sort(a+1,a+1+n);
		if(m==2){
			int ret=pw(2,n);
			for(int i=n-1;i>=1;i--){
				if(a[i]<=a[n]/2)break;
				int x=a[n]-a[i],ww=i;
				for(int j=i-1;j>=1;j--){
					if(a[j]<x){
						ww=j;
						break;
					}
				}
				if(ww==i){
					ret=(ret-1+mod)%mod;
					continue;
				}
				ret=(ret-pw(2,ww)+mod)%mod;
			}
			printf("%lld\n",ret);
			continue;
		}
	}
	return 0;
}/*
0 1
3 2
1 3 5
*/
