#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+1e1;
const int Mod=998244353;
inline void read(int &x)
{
 char c=getchar();	x=0;
 while(c>'9'||c<'0')	c=getchar();
 while(c<='9'&&c>='0')
 	x=(x<<3)+(x<<1)+c-48,c=getchar();
}
int x[N],n,m,c,T;
inline int Pow(int x,int t)
{
 int ans=1;	
 while(t)
 {
 	if(t&1)	ans*=x,ans%=Mod;
 	x*=x,x%=Mod,t>>=1;
 }
 return ans;
}
inline int Rank(int val)
{
 int L=1,R=n,mid=0;
 while(L<=R)
 {
 	mid=L+R>>1;
 	if(x[mid]<=val)	L=mid+1;
 	else			R=mid-1;
 }
 return R;
}
int Function[N],invFunction[N];
int inverse(int x)
{
 int res=Pow(x,Mod-2);
 return res;
}
int C(int i,int j)
{
 if(i<0||j<i)										return 0;
 if(i==0||i==j)										return 1;
 int res=Function[j]*invFunction[i]%Mod*invFunction[j-i]%Mod;
 return res;
}
signed main()
{
 freopen("sale.in","r",stdin);
 freopen("sale.out","w",stdout);
 read(c),read(T),Function[1]=1,invFunction[1]=1;
 for(int i=2;i<=5001;i++)
 	Function[i]=Function[i-1]*i%Mod,invFunction[i]=inverse(Function[i]);
 while(T--)
 {
 	read(n),read(m);
 	for(int i=1;i<=n;i++)	read(x[i]);
 	int ans=0;	sort(x+1,x+n+1);
 	for(int i=n;i>=1;i--)
 	{
 		int rank=Rank(x[i]/2);
 		int able_two=n-i,disable=i-rank-1;
 		if(able_two+able_two+disable<m-1)	continue;
 		if(able_two>=m)						continue;
 		int res=0,last=0,POW=1;
 		for(int j=i-1;j>=1&&x[j]*2>x[i];j--)
 		{
 			if(able_two+able_two+i-j<m-1)		continue;
 			if(x[i]==x[j])						continue;
 			while(x[last+1]+x[j]<x[i]&&last!=n)	  last++,POW+=POW,POW%=Mod;
 			res+=C(m-able_two-2,n-j-1)*POW%Mod,res%=Mod;
 			//printf("%lld %lld %lld %lld %lld %lld\n",i,j,C(m-able_two-2,n-j-1)*Pow(2,last)%Mod,last,m-able_two-2,n-j-1);
		}
		ans+=res,ans%=Mod;
	}
	printf("%lld\n",(Pow(2,n)-ans+Mod)%Mod);
	for(int i=1;i<=n;i++)	x[i]=0;
 }
 return 0;
}
