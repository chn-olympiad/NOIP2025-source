/*
11:28 T4 looks like a great problem to steal pts.

12:20 noooooooooooooooooo i can just take the most slow pts. (maybe 0pts)
(da lian ing)
this noip is ruined.
i think 2= is hard for me. im too vegetable though.

12:42 why is this noip soooooooooooooo much dp.
i hate dp. its like T2T3 all dp. T4 is a shujujiegou maybe.
if T2T3T4 is all green+ problem, and my T1 got 100pts, i will be happy enough.
pts \in [0,104]

12:47 ok this is my 1st noip.
xiandemeishi,i think about T2.
*/

#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long

const int N=5e4+5,M=1030;
ull mod;
int n,q,a[N],pre[N],pp[N];

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	mod=(ull)pow(2,64);
	scanf("%lld",&n);
	for(int i=1;i<=n;i++)
	  scanf("%lld",&a[i]),pre[i]=pre[i-1]+a[i];
//	for(int i=1;i<=n;i++)
//	  pp[i]=pp[i-1]+pre[i];
////	for(int i=1;i<=n;i++)
//		for(int j=1;j<=n;j++)
//		{
//			int len=min({i,n-i+1,j});
//			int l=pp[i-1]-pp[max(0ll,i-1-j)];
//			int r=pp[min(n,i+j-1)]-pp[i-1];
//			temp[i][j]=r-l;
//		}
//	for(int i=1;i<=n;i++)
//	{
//		for(int j=1;j<=n;j++)
//		  printf("%lld ",temp[i][j]);
//		puts("");
//	}
	scanf("%lld",&q);
	while(q--)
	{
		int l,r;
		scanf("%lld%lld",&l,&r);
//		if(l==r)
//		{
//			for(int i=1;i<=n;i++)
//			{
//				int len=min({i,n-i+1,l});
//				int l=pp[i-1]-pp[max(0ll,i-1-len)];
//				int r=pp[min(n,i+len-1)]-pp[i-1];
//				printf("%lld\n",r-l);
//			}
//		}
		ull ans=0;
		for(int i=1;i<=n;i++)
		{
			int temp=LLONG_MIN;
			for(int len=l;len<=r;len++)
				for(int j=max(i,len);j<=min(i+len-1,n);j++)
				  temp=max(temp,pre[j]-pre[j-len]);
			ans=(ans^(((ull)temp)*i%mod));
		}
		printf("%llu\n",ans);
	}
}
