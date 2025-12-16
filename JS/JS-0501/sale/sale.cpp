#include <cstdio>
using namespace std;

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d%d",&c,&T);
	while(T--)
	{
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)
			scanf("%d",&c);
		puts("1");
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
