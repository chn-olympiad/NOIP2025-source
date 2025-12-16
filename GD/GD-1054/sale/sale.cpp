#include<cstdio>
#include<algorithm>
using namespace std;
const int maxn=1e6;
int c,t,n,m;
int tmp[maxn];
struct Node{int a,b;} s[maxn];
int f[maxn],ans;
void solve()
{
	ans=0;
	scanf("%d%d",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d",&tmp[i]);
	for(int i=0;i<(1<<n);i++)
	{
		for(int j=1;j<=n;j++)
			s[j]={tmp[j],tmp[j]*2/(((i>>(j-1))&1)+1)};
		sort(s+1,s+n+1,[](Node p,Node q){return p.b==q.b?p.a>q.a:p.b>q.b;});
		for(int j=1;j<=n;j++)s[j].b=(s[j].b/s[j].a==1?2:1);
		int res=0,x=m;
		for(int j=1;j<=n;j++)
			if(x>=s[j].b)res+=s[j].a,x=x-s[j].b;
		for(int j=0;j<=m;j++)f[j]=0;
		for(int j=1;j<=n;j++)
			for(int k=m;k>=s[j].b;k--)
				f[k]=max(f[k],f[k-s[j].b]+s[j].a);
		if(f[m]==res)
			ans++;
	}
	printf("%d\n",ans);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--)solve();
	return 0;
}
