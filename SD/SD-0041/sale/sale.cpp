#include<bits/stdc++.h>
#define int long long
using namespace std;
int read(){
	int x=0,f=1;
	char c=0;
	while(!isdigit(c)){if(c=='-')	f=-1;c=getchar();}
	while(isdigit(c)){x=(x<<3)+(x<<1)+(c&15);c=getchar();}
	return x*f;
}
const int mod=998244353;
int c,T,n,m,a[201000],w[201000];
namespace sub1{
	struct node{
		int a,w;
	}mp[201000];
	int res,dp[21000];
	bool cmp(node a,node b){
		if((double)a.a/a.w!=(double)b.a/b.w)
			return (double)a.a/a.w>(double)b.a/b.w;
		return a.a>b.a;
	}
	void dfs(int x){
		if(x==n+1){
			for(int i=1;i<=m;i++)
				dp[i]=0; 
			for(int i=1;i<=n;i++)
				for(int j=m;j>=w[i];j--)
					dp[j]=max(dp[j],dp[j-w[i]]+a[i]);
			for(int i=1;i<=m;i++)
				dp[i]=max(dp[i],dp[i-1]);
			for(int i=1;i<=n;i++)
				mp[i]={a[i],w[i]};
			sort(mp+1,mp+n+1,cmp);
			int sum=m,ans=0;
			for(int i=1;i<=n;i++)
				if(sum>=mp[i].w){
					ans+=mp[i].a;
					sum-=mp[i].w;
				}
			if(dp[m]==ans)
				res++;
			return ;
		}
		w[x]=1;
		dfs(x+1); 
		w[x]=2;
		dfs(x+1);	
	}
	void calc(){
		res=0;
		dfs(1);
		cout<<res<<"\n";
	}
}
int ksm(int x,int k){
	int sum=1;
	while(k){
		if(k&1)
			sum=sum*x%mod;
		k>>=1;
		x=x*x%mod; 
	}
	return sum;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)
			a[i]=read();
		if(c<=5)
			sub1::calc();
		else if(m==2){
			sort(a+1,a+n+1);
			reverse(a+1,a+n+1);
			int ans=ksm(2,n);
			int x=1;
			while(a[x]>a[1]/2)
				x++;
			for(int i=2;i<x;i++)
				for(int j=i+1;j<=n;j++)
					if(a[i]+a[j]<a[1])
						ans=(ans+mod-ksm(2,n-j))%mod;
			ans=(ans+mod-(x-2))%mod;
			cout<<ans<<"\n";
		}
		else{
			sort(a+1,a+n+1);
			cout<<ksm(2,n)<<"\n"; 
		}
	} 
	return 0;
}

