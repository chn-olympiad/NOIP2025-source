#include <bits/stdc++.h>
using namespace std;
const int N=5e4,Q=2e3;
int n,a[N],q,l,r,tot=0,p[N];
long long b[N],s[N],ret[Q];
unsigned long long d=((1ull<<63)-1)*2+1;
inline void read(int &x)
{
	int cnt=0,f=1;
	char c=getchar();
	while (!('0'<=c && c<='9'))
	{
		if (c=='-') f=-1;
		c=getchar();
	}
	while ('0'<=c && c<='9') cnt=(cnt<<1)+(cnt<<3)+c-'0',c=getchar();
	x=cnt*f;
}

int main() {
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	memset(ret,-0x3f,sizeof(ret));
	read(n);
	for (register int i=1;i<=n;i++) read(a[i]),b[i]=b[i-1]+a[i];
	read(q);
	s[0]=-1e18;
	for (register int r=1;r<=q;r++)
	{
		int ret=0;
		read(l),read(r);
		for (int i=1;i<=n;i++)
		{
			tot=0;
			int end=min(i+r-1,n),be=max(i-r+1,1);
			long long f=-1e18;
			for (register int j=i;j>=be;j--)
			{
				long long u=-1e18;
				for (int w=j+l-1;w<=min(n,j+r-1);w++)
				{
					u=max(u,b[w]);
				}
				f=max(f,u-b[j-1]);
//				if (i==3)
//				{
//					cout<<"qwq "<<f<<endl;
//				}
			}
//			cout<<f<<endl;
			long long k=i*f;
			if (k<0)
			{
				k+=d;
				k++;
			}
			ret^=k;
		} 
		cout<<ret<<endl;
	}
	return 0; 
}
