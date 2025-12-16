#include<bits/stdc++.h>
#define fo(i,a,b) for(int i=a;i<=b;i++)
#define fd(i,a,b) for(int i=a;i>=b;i--)
#define int long long
using namespace std;
const int N=5050,mo=998244353;
int n,m;
int a[N],b[N];
bool vis[N];
int w[N],f[N*2];
int g[N*2];
int ans=0;
void dfs(int x)
{
	if(x==n+1)
	{
		fo(i,1,m)f[i]=LLONG_MIN;
		f[0]=0;
		int tot=0;
		fo(i,1,n)
			fd(j,m,w[i])
				f[j]=max(f[j],f[j-w[i]]+a[i]),tot=max(tot,f[j]);
		int res=0,mm=m;
		fo(i,1,n)g[i]=i;
		sort(g+1,g+n+1,[](int x,int y){return (a[x]/w[x]==a[y]/w[y]?a[x]>a[y]:a[x]/w[x]>a[y]/w[y]);});
		fo(i,1,n)if(mm>=w[g[i]])mm-=w[g[i]],res+=a[g[i]];
		if(res==tot)ans++;
//		fo(i,1,n)cout<<w[i]<<" ";cout<<endl;
//		cout<<res<<" "<<tot<<endl;
		return;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int fpow(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y%2)ans*=x,ans%=mo;
		x*=x;x%=mo;
		y/=2;
	}
	return ans;
}
int c(int n,int m)
{
	return f[n]*g[n-m]%mo*g[m]%mo;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)
	{
		scanf("%lld%lld",&n,&m);
		fo(i,1,n)scanf("%lld",&a[i]),a[i]*=2;
		sort(a+1,a+n+1);
		if(C<=5)
		{
			ans=0;
			dfs(1);
			printf("%lld\n",ans);
		} 
		else if(C==10||C==11||C==12||C==19||C==20)
		{
			int ans=1;
			fo(i,1,n*2)ans*=2,ans%=mo;
			f[0]=1;
			fo(i,1,n*2)f[i]=f[i-1]*i%mo;
			g[n*2]=fpow(f[n*2],mo-2);
			fd(i,n*2-1,0)g[i]=g[i+1]*(i+1)%mo;	
			fo(i,1,n)
				fo(j,i+1,n)
					if(a[j]>a[i]&&m-2-(n-j)<=j-i-1)
						ans-=c(j-i-1,m-2-(n-j)),ans%=mo,ans+=mo,ans%=mo;	
			printf("%lld\n",ans);	
		}
		else if(C==18)
		{
			int ans=1;
			fo(i,1,n)ans*=2,ans%=mo;
			printf("%lld\n",ans);
		}
	}
	return 0;	
} 
/*
废了，后三题全不会 
*/
