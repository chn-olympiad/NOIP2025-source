#include<iostream>
#include<algorithm>
using namespace std;
int a[100010],n,q,ma=-100000000;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)
	{
		scanf("%d",&a[i]);
		ma=max(ma,a[i]);
	}
	scanf("%d",&q);
	for(int i=1;i<=q;i++)
	{
		printf("%d\n",ma);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
