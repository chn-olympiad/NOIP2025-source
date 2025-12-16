#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
int read()
{
	int x=0,f=1;char ch=getchar();
	while(ch>'9'||ch<'0')
	{
		if(ch=='-')f*=-1;
		ch=getchar();
	}	
	while(ch<='9'&&ch>='0')
	{
		x=(x<<3)+(x<<1)+ch-48;
		ch=getchar();
	}
	return x*f;
}
const int N=1e5+5,INF=1e18; 
int n,m;
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--)
	{
		n=read(),m=read();
		for(int i=2;i<=n;i++)
		{
			int fath=read();
		}
		if(m<=2)
		{
			cout<<n+2<<endl;
		}
		else
		{
			cout<<n*2<<endl;
		}
	}
	return 0;
}
