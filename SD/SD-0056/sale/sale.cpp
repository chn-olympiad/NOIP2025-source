#include<bits/stdc++.h>
#define int long long
#define inf 0x3f3f3f3f3f3f3f3f
#define N 5005
#define Mod 998244353
using namespace std;
int read()
{
	char c=getchar();int x=0,fl=1;
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-'){fl=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*fl;
}
int n,m,rk[N],pre[N],C[N][N],p[N],cnt[N];
struct po{
	int v,id;
}num[N];
bool cmp(po a,po b)
{
	return a.v==b.v?a.id<b.id:a.v>b.v;
}
int getc(int n,int m)
{
	if(n<0||m<0||n<m)return 0;
	return C[n][m];
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read();
	int T=read();
	p[0]=1;
	for(int i=1;i<=5000;i++)p[i]=p[i-1]*2%Mod;
	for(int i=0;i<=5000;i++)
	{
		C[i][0]=1;
		for(int j=1;j<=i;j++)
			C[i][j]=(C[i-1][j-1]+C[i-1][j])%Mod;
	}
	while(T--)
	{
		n=read();m=read();
		for(int i=1;i<=n;i++)
		{
			num[i].v=read();
			num[i].id=i;
		}
		sort(num+1,num+1+n,cmp);
		int ans=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=i+1;j<=n;j++)
			{
				if(num[j].v*2<=num[i].v||num[i].v==num[j].v)continue;
				(ans+=getc(j-2,m-i-1))%=Mod;;
			}
			for(int k=i+1;k<=n;k++)
			{
				if(num[k].v*2<=num[i].v)continue;
				int l=k+1,r=n,lst=n+1;
				while(l<=r)
				{
					int mid=(l+r)>>1;
					if(num[i].v>num[k].v+num[mid].v)
					{
						lst=mid;
						r=mid-1;
					}
					else
						l=mid+1;
				}
				(ans+=getc(k-2,m-i-1)*(p[n-lst+1]-1))%=Mod; 
			}
		}
		cout<<(p[n]-ans+Mod)%Mod<<'\n';
	}
	return 0;
}
/*

*/
