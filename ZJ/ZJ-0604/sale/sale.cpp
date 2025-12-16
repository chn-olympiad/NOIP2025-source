#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
const int N=5005;
const int P=998244353;
int c,T,n,m,a[N],ans=1;
bool cmp(int x,int y)
{
	return x>y;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		  scanf("%d",&a[i]);
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=m;i++)
		  if(1.0*a[i]/2>=1.0*a[m+1])
		    ans=ans*2%P;
		printf("%d",ans);
	}
	return 0;
}
//chzx_lfw AK IOI!!!!!
