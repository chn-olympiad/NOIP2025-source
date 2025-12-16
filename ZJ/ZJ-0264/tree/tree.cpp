#include<bits/stdc++.h>
using namespace std;
long long rd()
{
	long long k=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		k=(k<<1)+(k<<3)+(c^48);
		c=getchar();
	}
	return f*k;
}
long long n,T,a,m;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	T=rd();
	while(T--)
	{
		n=rd(),m=rd();
		for(int i=1;i<n;i++)
		{
			a=rd();
		}
		if(m==1) cout<<1;
		else cout<<n+1;
		cout<<"\n";
	}
}
