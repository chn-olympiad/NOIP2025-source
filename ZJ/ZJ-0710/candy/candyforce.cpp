#include<cstdio>
#include<algorithm>
#define F(i,l,r) for(int i=(l),i##_end=(r);i<i##_end;++i)
using namespace std;
constexpr int N=1e5+5;
int n,m,f[N],g[N],s[N];
int main()
{
	scanf("%d%d",&n,&m);
	F(i,0,n)
	{
		int x,y,d=0;scanf("%d%d",&x,&y);
		while(s[d]<=m)s[d+1]=s[d]+(d&1?y:x),++d;
		F(j,0,m+1)g[j]=0;
		F(j,1,d)F(k,s[j],m+1)g[k]=max(g[k],f[k-s[j]]+j);
		F(j,0,m+1)f[j]=max(f[j],g[j]);
	}
	printf("%d\n",f[m]);
	return 0;
}
