#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define ll long long
const int mod=998244353;
int n,m;
int a[5010];
inline int read()
{
	int r=0,w=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-')
		    w=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9')
	{
		r=r*(1<<3)+r*(1<<1)+ch-(1<<4)-(1<<5);
		ch=getchar();
	}
	return r*w;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
//	ios::sync_with_stdio(false);
	int C=read(),T=read();
	while(T--)
	{
		n=read(),m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		cout<<(1<<n)%mod<<endl;
	}
	return 0;
}
