#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
const int N=5e3+9,mod=998244353,INF=1e9+7;
struct memory{
	ll op,w,x,y;
}hp[N<<1|1];int sum[N<<1|1],dL[N],dR[N],pis[N];
int pown[N],inv[N];ll A[N];
int n,m,ans;
int T,poc;

/*
0 1
3 2
1 3 5

6
*/
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302

23
*/
/*
0 1
3 3
1 2 3

8
*/
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574

32
*/
/*
0 1
5 2
314776864 314776864 569094884 254318020 284547442

30
*/
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964

23
*/

inline int  read();
inline void init();

inline int  powed(int a,int b);
inline int  comb(int a,int b);//a>=b

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	freopen("sale2.in","r",stdin);
//	freopen("sale2.out","w",stdout);
	
	scanf ("%d %d",&poc,&T);
	
	while (T-->0)
	{
		ll minn=INF,maxn=0;
		scanf ("%d %d",&n,&m),ans=0,init();
		for (int i=1;i<=n;i++)
			A[i]=read(),minn=min(minn,A[i]),maxn=max(maxn,A[i]);
		for (int i=1;i<=n;i++)
			hp[i]={1,i,A[i]*2,A[i]},hp[i+n]={2,i,A[i],A[i]};
		stable_sort(hp+1,hp+n+n+1,[&](memory u,memory v){
			return u.x>v.x or (u.x==v.x and u.y>v.y) or (u.x==v.x and u.y==v.y and u.w<v.w);
		});
		
		sum[0]=0;
		for (int i=1;i<=n+n;i++)
		{
			sum[i]=sum[i-1]+(hp[i].op);
			if (hp[i].op==1)
				dL[hp[i].w]=i;
			else
				dR[hp[i].w]=i;
		}
		
		if (minn==maxn)
		{
			ans=0;
		}
		else
		{
			for (int i=1;i<=n;i++)
			{
				int w=dL[i],x=0,y=0;
				for (int j=1;j<=n;j++)
					if (i!=j and A[j]>A[i])
						x++;
				for (int j=1;j<=n;j++)
					if (i!=j and A[i]*2ll>A[j]*2ll and A[j]*2ll>A[i])
						y++;
				for (int j=x;j<=2*x and j<=m-1;j++)//枚举前面总w，如果后半段有 1 存在才说明不合法 
				{
					int dis=m-1-j;
					if (!dis)
						continue;
					ans=(ans+1ll*comb(x,j-x)*comb(y,dis)%mod)%mod;
				}
			}
			ans=(powed(2,n)-ans)%mod;
			ans=(ans+mod)%mod;
		}
		printf ("%d\n",ans);
	}
	
	return 0;
}

inline int  read()
{
	int o=0,c=0,g=0;
	while (c<'0' or c>'9')
		g=(c=='-'),c=getchar();
	while (c>='0' and c<='9')
		o=(o<<1)+(o<<3)+(c^48),c=getchar();
	return (!g)?o:-o;
}

inline void init()
{
	pown[0]=1;
	for (int i=1;i<=n;i++)
		pown[i]=1ll*pown[i-1]*i%mod;
	inv[n]=powed(pown[n],mod-2);
	for (int i=n;i>=1;i--)
		inv[i-1]=1ll*inv[i]*i%mod;
}

inline int  powed(int a,int b)
{
	int res=1;
	while (b)
	{
		if (b&1)
			res=1ll*res*a%mod;
		a=1ll*a*a%mod,b>>=1;
	}
	return res;
}

inline int comb(int a,int b)
{
	if (b<0 or b>a)
		return 0;
	return 1ll*pown[a]*inv[b]%mod*inv[a-b]%mod;
}

