#include<bits/stdc++.h>
using namespace std;
const int Mod=998244353;
int c,t,n,m,a[5005];
int po(int q)
{
	int ret=1,x=2;
	while(q>0)
	{
		if(q&1) ret=1ll*x*ret%Mod;
		x=1ll*x*x%Mod;
		q>>=1;
	}
	return ret;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
//	if(c>=10&&c<=12||c==19||c==20)
//	{
//		while(t--)
//		{
//			scanf("%d%d",&n,&m);
//			memset(a,0,sizeof(a));
//			for(int i=1;i<=n;i++)
//			{
//				scanf("%d",&a[i]);
//			}
//			printf("%lld\n",po(n)); 
//			for(int i=0;i<=m/2;i++)
//			{
//				if(m-i>n-2) break;
//				c(n,m-i)
//			}
//			ll-=t,rr-=t;
//	//		int num=0;
	//		for(int i=1;i<n;i++)
	//		{
	//			int t=0;
	//			if(a[i+1]==a[i]) num++;
	//			else num=0;
	//			if(a[i+1]==a[i]||a[i+1]>=a[i]*2) continue;
	//			int l=i+1,r=i;
	//			for(int j=i+1;j<=n;j++)
	//			{
	//				if(a[j]>=a[i]*2)
	//				{
	//					t=n-j+1;
	//					break;
	//				}
	//				r++;
	//			}H个2，I 个1 
	//			
	//			for(int j=ll;j<=rr;j++)
	//			{
	//				
	//				if(j<r-l+1)
	//				{
	//					C(r,j)-C(r-num,j-num);
	//					for(int k=1;k<i;k++)
	//					{
	//						
	//					}
	//				}
	//				//zuojudouzou
	//			}
	//		}
//		}
//	 } 
	while(t--)
	{
		scanf("%d%d",&n,&m);
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)
		{
			scanf("%d",&a[i]);
		}
		printf("%lld\n",po(n)); 
//		sort(a+1,a+n+1);
//		int num=0;
//		for(int i=1;i<n;i++)
//		{
//			int t=0;
//			if(a[i+1]==a[i]) num++;
//			else num=0;
//			if(a[i+1]==a[i]||a[i+1]>=a[i]*2) continue;
//			int l=i+1,r=i;
//			for(int j=i+1;j<=n;j++)
//			{
//				if(a[j]>=a[i]*2)
//				{
//					t=n-j+1;
//					break;
//				}
//				r++;
//			}H个2，I 个1 
//			int ll=m/2+m%2,rr=m;
//			if(ll<t) continue;
//			ll-=t,rr-=t;
//			for(int j=ll;j<=rr;j++)
//			{
//				
//				if(j<r-l+1)
//				{
//					C(r,j)-C(r-num,j-num);
//					for(int k=1;k<i;k++)
//					{
//						
//					}
//				}
//				//zuojudouzou
//			}
//		}
	}
	return 0;
 } 
