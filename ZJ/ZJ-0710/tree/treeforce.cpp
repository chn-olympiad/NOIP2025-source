#include<cstdio>
#include<algorithm>
#define F(i,l,r) for(int i=(l),i##_end=(r);i<i##_end;++i)
using namespace std;
constexpr int N=35;
int n,p[N],f[N],d[N];
void solve()
{
	scanf("%d%*d",&n);
	F(i,1,n)scanf("%d",&p[i]),--p[i];
	int sum=0,ans=0;
	F(ii,0,1<<(n-1))
	{
		F(i,0,n)d[i]=0;
		f[0]=1;
		F(i,1,n)d[p[i]]+=ii>>(i-1)&1,f[i]=f[p[i]]*(ii>>(i-1)&1)+1;
		bool ok=true;
		F(i,0,n)ok=ok&&d[i]<2;
		if(ok)
		{
			F(i,1,n)f[i]=max(f[i],f[p[i]]);
			sum=0;
			F(i,0,n)sum+=f[i];
			ans=max(ans,sum);
		}
	}
	printf("%d\n",ans);
}
int main()
{
	int tt;scanf("%d",&tt);
	while(tt--)solve();
	return 0;
}
