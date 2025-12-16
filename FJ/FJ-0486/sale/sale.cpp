//#include<bits/stdc++.h>
//using namespace std;
//#define int long long
//int mod=998244353;
//int f[3][5005][2],g[3][5005][2];
//int a[5005];
//int w[5005][2];
//bool cmp(int x,int y)
//{
//	return x>y;
//}
//void ymh()
//{
//	int n,m;
//	scanf("%lld%lld",&n,&m);
//	for (int i=0;i<=n;i++)
//	{
//		for (int j=0;j<3;j++)
//		{
//			for (int k=0;k<2;k++)
//			{
//				f[j][i][k]=g[j][i][k]=0;
//				if (j==0)
//				{
//					g[j][i][k]=1;
//				}
//			}
//		}
//	}
//	for (int i=1;i<=n;i++)
//	{
//		scanf("%lld",&a[i]);
////		w[i][0]=a[i]*2;
////		w[i][1]=a[i];
//	}
//	sort(a+1,a+n+1,cmp);
//	for (int i=1;i<=n;i++)
//	{
////		scanf("%lld",&a[i]);
//		w[i][0]=a[i]*2;
//		w[i][1]=a[i];
//	}
//	w[0][0]=w[0][1]=1e10;
//	for (int j=1;j<=m;j++)
//	{
//		for (int i=1;i<=n;i++)
//		{
//			f[j%3][i][0]=g[j%3][i][0]=0;
//			for (int ii=0;ii<=n;ii++)
//			{
//				for (int ly=0;ly<=1;ly++)
//				{
//					if (ii!=i&&(w[ii][ly]>w[i][0]||(w[ii][ly]==w[i][0]&&i<ii)))
//					{
//						f[j%3][i][0]=max(f[j%3][i][0],f[(j-1)%3][ii][ly]+a[i]);
//					}
//				}
//			}
//			for (int ii=0;ii<=n;ii++)
//			{
//				for (int ly=0;ly<=1;ly++)
//				{
//					if (f[j%3][i][0]==f[(j-1)%3][ii][ly]+a[i]&&ii!=i&&(w[ii][ly]>w[i][0]||(w[ii][ly]==w[i][0]&&i<ii)))
//					{
//						g[j%3][i][0]+=g[(j-1)%3][ii][ly];
//						g[j%3][i][0]%=mod;
//					}
//				}
//			}
//			
//			
//			if (j>=2)
//			{
//				f[j%3][i][1]=g[j%3][i][1]=0;
//				for (int ii=0;ii<=n;ii++)
//				{
//					for (int ly=0;ly<=1;ly++)
//					{
//						if (ii!=i&&(w[ii][ly]>w[i][1]||(w[ii][ly]==w[i][1]&&i<ii)))
//						{
//							f[j%3][i][0]=max(f[j%3][i][0],f[(j-2)%3][ii][ly]+a[i]);
//						}
//					}
//				}
//				for (int ii=0;ii<=n;ii++)
//				{
//					for (int ly=0;ly<=1;ly++)
//					{
//						if (f[j%3][i][1]==f[(j-2)%3][ii][ly]+a[i]&&ii!=i&&(w[ii][ly]>w[i][1]||(w[ii][ly]==w[i][1]&&i<ii)))
//						{
//							g[j%3][i][1]+=g[(j-2)%3][ii][ly];
//							g[j%3][i][1]%=mod;
//						}
//					}
//				}
//			}
//		}
//	}
//	
////	int maxx=0;
////	for (int i=1;i<=n;i++)
////	{
////		for (int ly=0;ly<=1;ly++)
////		{
////			maxx=max(maxx,f[m%3][i][ly]);
////		}
////	}
//	int ans=0;
//	for (int i=1;i<=n;i++)
//	{
//		for (int ly=0;ly<=1;ly++)
//		{
////			if (maxx==f[m%3][i][ly])
////			{
//				ans+=g[m%3][i][ly];
////			}
//		}
//	}
//	printf("%lld\n",ans);
//	return ;
//}
//signed main()
//{
//	freopen("sale1.in","r",stdin);
////	freopen(".out","w",stdout);
//	int c,T;
//	scanf("%lld%lld",&c,&T);
//	while (T--)
//	{
//		ymh();
//	}
//	return 0;
//}
#include<bits/stdc++.h>
using namespace std;
#define int long long
int mod=998244353;
int a[5005];
int ans=0;
int w[5005];
int n,m;
int xjb[5005];
int id[5005];
int f[10005];
bool cmp(int x,int y)
{
	if (xjb[x]==xjb[y])
	{
		if (a[x]==a[y])
		{
			return x<y;
		}
		return a[x]>a[y];
	}
	return xjb[x]>xjb[y];
}
void dfs(int st)
{
	if (st==n+1)
	{
		for (int i=1;i<=n;i++)
		{
			id[i]=i;
			if (w[i]==1)
			{
				xjb[i]=a[i]*2;
			}
			else
			{
				xjb[i]=a[i];
			}
		}
		
		sort(id+1,id+n+1,cmp);
		int tmp=m,res=0;
		for (int i=1;i<=n;i++)
		{
			int x=id[i];
			if (w[x]<=tmp)
			{
				tmp-=w[x];
				res+=a[x];
			}
		}
		for (int i=0;i<=m;i++)
		{
			f[i]=0;
		}
		for (int i=1;i<=n;i++)
		{
			for (int j=m;j>=w[i];j--)
			{
				f[j]=max(f[j],f[j-w[i]]+a[i]);
			}
		}
		
		ans+=(f[m]==res);
//		if (f[m]==res)
//		{
//			cout<<f[m]<<" "<<res;
//			for (int i=1;i<=n;i++)
//			{
//				cout<<w[i]<<" ";
//			}
//			cout<<endl;
//		}
//		ans++;
		ans%=mod;
		return ;
	}
	w[st]=1;
	dfs(st+1);
	w[st]=2;
	dfs(st+1);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while (T--)
	{
		scanf("%lld%lld",&n,&m);
		for (int i=1;i<=n;i++)
		{
			scanf("%lld",&a[i]);
		}
		if (c==18||c==16)
		{
			int ans=1;
			for (int i=1;i<=n;i++)
			{
				ans*=2;
				ans%=mod; 
			}
			printf("%lld\n",ans);
			continue;
		}
		
		ans=0;
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}

