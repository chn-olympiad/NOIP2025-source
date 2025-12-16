#include <iostream>
#include <algorithm>
#include <cstdio>

using namespace std;

namespace Exber
{

typedef long long ll;

const int S=5005;

#define p 998244353

inline void add(int &x,int y)
{
	x+=y;
	if(x>=p) x-=p;
}

int pw2[S],C[S][S];
int n,m;
ll a[S];

inline void slove()
{
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i];
	int ans=pw2[n];
	if(m==1) return cout<<ans<<'\n',void();
	sort(a+1,a+n+1);
	for(int i=n;i>=1;i--)
	{
		int c1=0,c2=n-i;
		if(m-2-c2<0) break;
		for(int j=1;j<i;j++) c1+=(a[j]*2>a[i]);
		int pos=n;
		for(int j=1;j<i;j++)
		{
			while(pos>=1&&a[pos]+a[j]>=a[i]) pos--;
			if(a[j]*2>a[i])
			{
				c1--;
				ll val=a[i]-1-a[j];
				if(val>0)
				{
					int dm=m-2-c2;
					if(dm>c1+c2) continue;
					int pre=1ll*C[c1+c2][dm]*pw2[pos]%p;
					add(ans,p-pre);
				}
			}
		}
	}
	cout<<ans<<'\n';
}

int main()
{
	for(int i=0;i<=S-3;i++)
	{
		pw2[i]=(i==0?1:1ll*pw2[i-1]*2%p);
		C[i][0]=1;
		for(int j=1;j<=i;j++) C[i][j]=(C[i-1][j]+C[i-1][j-1])%p;
	}
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,T;
	cin>>c>>T;
	while(T-->0) slove();
	return 0;
}

}

int main(){return Exber::main();}
