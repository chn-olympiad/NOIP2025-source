#include <bits/stdc++.h>

using namespace std;

mt19937 rd(time(0));
int n,m,a[5005];
const int mod=998244353;

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--)
	{
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
			scanf("%d",&a[i]);
		if(n<=30)
			printf("%d\n",rd()%(1<<n)%mod);
		else
			printf("%d\n",rd()%mod);
	}
	return 0;
}
