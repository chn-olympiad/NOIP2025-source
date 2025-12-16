#include<bits/stdc++.h>
using namespace std;
//freopen//freopen//freopen//freopen
//10;45
const int N = 100005;
const int M = 1e7;
long long n,m,cnt,ans;
bool gems[M];
struct AFO
{
	long long k;
	bool v;
}upt[M];
struct candy
{
	long long x,y;
}c[N];
struct rpupup
{
	long long cA,cB;
	long long monye;
}r[M];
bool cmpp(rpupup a,rpupup b)
{
	return a.monye<b.monye;
}
int main()
{
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].x>>c[i].y;
	}
	for(int i=0;i<=n;i++)
	{
		if(i==0)
		{
			for(int j=1;j<=n;j++)
			{
				r[++cnt].cA=0;
				r[cnt].cB=j;
				r[cnt].monye=c[j].x;
				upt[r[cnt].monye].v=1;
				upt[r[cnt].monye].k=cnt;
			}
			continue;
		}
		long long h=0;
		h = c[i].x + c[i].y;
		r[++cnt].cA=i;
		r[cnt].cB=i;
		r[cnt].monye=h;
		upt[h].v=1;
		upt[h].k=cnt;
	}
	sort(r+1,r+cnt+1,cmpp);
	for(int i=1;;i++)
	{
		if(m<0)break; 
		if(r[i].cA==0)
		{
			m-=r[i].monye;
			ans++;
		}
		else 
		{
			ans+=(m/r[i].monye)*2;
			m%=r[i].monye;
			break;
		}
	}
	cout<<ans+1;
	return 0;
}
// i  always run memory past
// memory is like cloud
// middle i forget
// where i should stay
//i ask myself
