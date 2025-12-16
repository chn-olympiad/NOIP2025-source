#include<bits/stdc++.h>
#define fi first
#define se second
#define MP make_pair
using namespace std;
typedef pair<int,int> pii;
const int N=5005,P=998244353;
int T,n,m,A[N],id[N*2],ans,p[N*2],C[N][N],pw[N];
void Inc(int&x,int y)
{
	(x+=y)>=P? x-=P:0;
}
void Dec(int&x,int y)
{
	(x-=y)<0? x+=P:0;
}
int cmp(pii x,pii y)
{
	if(x.fi*y.se!=y.fi*x.se)
		return x.fi*y.se>y.fi*x.se;
	return x.fi>y.fi;
}
int ask(int s)
{
	static pii F[15];
	for(int i=0;i<n;i++)
		F[i]=MP(A[i+1],1+(s>>i&1));
	sort(F,F+n,cmp);
	int z=m,ls=0;
	for(int i=0;i<n;i++)
	{
		if(z>=F[i].se)
		{
			z-=F[i].se;
			if(F[i].se==1)
				ls=F[i].fi;
		}
		else if(F[i].se==2)
		{
			if(!z||!ls)
				return 1;
			int j=i,nx=0;
			for(int j=i+1;j<n;j++)
			{
				if(F[j].se==1)
				{
					nx=F[j].fi;
					break;
				}
			}
			return ls+nx>F[i].fi;
		}
		else
			return 1;
	}
	return 1;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(int i=pw[0]=1;i<N;i++)
		pw[i]=pw[i-1]*2%P;
	for(int i=0;i<N;i++)
	{
		C[i][0]=C[i][i]=1;
		for(int j=1;j<i;j++)
			C[i][j]=(C[i-1][j]+C[i-1][j-1])%P;
	}
	scanf("%*d%d",&T);
	while(T--)
	{
		scanf("%d%d",&n,&m);
		int mn=1<<30,mx=0;
		for(int i=1;i<=n;i++)
			scanf("%d",A+i),mn=min(mn,A[i]),mx=max(mx,A[i]);
		ans=pw[n];
		if(mn==mx)
		{
			printf("%d\n",ans);
			continue;
		}
		ans=0;
		for(int i=0;i<(1<<n);i++)
			if(ask(i))
				++ans;
		printf("%d\n",ans);
	}
}
