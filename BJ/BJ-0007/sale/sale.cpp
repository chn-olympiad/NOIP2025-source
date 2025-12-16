#include <bits/stdc++.h>
using namespace std;

const int N=5005;
const int Mod=998244353;

int a[N];
long long C[N][N], p2[N];

void work()
{
	int n,m;
	scanf("%d %d",&n,&m);
	for(int i=1;i<=n;i++)
		scanf("%d",&a[i]);

	sort(a+1,a+n+1,greater<int>());

	int r=1;
	long long ans=0;
	for(int pos=1;pos<=min(n,m-1);pos++)
	{
		while(r+1<=n && a[r+1]>=a[pos]/2+1)
			r++;

		int lim=n;
		for(int i=max(m-pos+1,pos+1);i<=r;i++)
		{
			while(a[i]+a[lim]<a[pos])
				lim--;

			if(lim!=n || a[i]!=a[pos])
				(ans += C[i-2][m-1-pos]*p2[n-lim]) %= Mod;
		}
	}
	printf("%lld\n",((p2[n]-ans)%Mod+Mod)%Mod);
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	scanf("%d %d",&c,&T);
	C[0][0]=1;
	for(int i=1;i<=5000;i++)
	{
		C[i][0]=1;
		for(int j=1;j<=i;j++)
		{
			C[i][j]=C[i-1][j]+C[i-1][j-1];
			if(C[i][j]>=Mod)
				C[i][j] -= Mod;
		}
	}

	p2[0]=1;
	for(int i=1;i<=5000;i++)
		p2[i]=p2[i-1]*2%Mod;

	while(T--)
		work();
	return 0;
}