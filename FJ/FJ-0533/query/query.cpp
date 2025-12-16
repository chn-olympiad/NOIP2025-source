#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ull unsigned long long
#define pii pair<int,int>
#define pb push_back
#define all(x) (x).begin(),(x).end()
const int inf=0x3f3f3f3f, llinf=0x3f3f3f3f3f3f3f3f;
namespace IO
{
	void read(int &x)
	{
		x=0; char c=getchar(); bool f=0;
		while(!isdigit(c)){ f|=(c=='-'); c=getchar(); }
		while(isdigit(c)){ x=(x<<3)+(x<<1)+(c^48); c=getchar(); }
		if(f) x=-x;
	}
	void write(int x){ if(x<0){ putchar('-'); x=-x; } if(x>9) write(x/10); putchar(x%10^48); }
	void write(ull x){ if(x>9) write(x/10); putchar(x%10^48); }
	template<typename T>
	void writeln(T x){ write(x); puts(""); }
}
namespace W_C_B_H
{
	using namespace IO;
	const int N=50005, LOGN=16, Q=1030;
	int n,a[N],Log2[N],sum[N],_,L[Q],R[Q],V=0;
	void main()
	{
		read(n);
		for(int i=1;i<=n;i++)
		{
			read(a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=2;i<=n;i++)
		{
			Log2[i]=Log2[i>>1]+1;
		}
		read(_);
		for(int q=1;q<=_;q++)
		{
			read(L[q]), read(R[q]);
			V=max(V,R[q]);
		}
		int st[V+5][n+5][LOGN];
		for(int i=1;i<=V;i++)
		{
			int m=n-i+1;
			for(int l=1;l<=m;l++)
			{
				int r=l+i-1;
				st[i][l][0]=sum[r]-sum[l-1];
			}
			for(int j=1;j<LOGN;j++)
			{
				for(int l=1;l+(1<<j)-1<=m;l++)
				{
					st[i][l][j]=max(st[i][l][j-1],st[i][l+(1<<(j-1))][j-1]);
				}
			}
		}
		for(int q=1;q<=_;q++)
		{
			ull ans=0;
			for(int i=1;i<=n;i++)
			{
				int ki=-llinf;
				for(int j=L[q];j<=R[q];j++)
				{
					int l=max(1ll,i-j+1), r=min(n-j+1,i), p=Log2[r-l+1];
					ki=max(ki,max(st[j][l][p],st[j][r-(1<<p)+1][p]));
				}
				ans^=(ull)i*ki;
			}
			writeln(ans);
		}
	}
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	W_C_B_H::main();
	return 0;
}
