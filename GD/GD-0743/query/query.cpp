#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e4+5;
int n,mod,q,L,R,l,t,a[N];
int read()
{
	int w=0,f=1;char c;c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') w=(w<<3)+(w<<1)+c-'0',c=getchar();
	return w*f;
}
signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	n=read();
	mod=1;for(int i=1;i<=64;i++) mod*=2;
	for(int i=1;i<=n;i++) a[i]=read();
	q=read();
	while(q--)
	{
		L=read();R=read();l=R-L+1;
		if(l==1)
		{
			if(!t) for(int i=1;i<=n;i++) t^=(i*a[i])%mod;
			printf("%lld\n",t);
		}
	}
}
