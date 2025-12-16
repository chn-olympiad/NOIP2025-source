#include<bits/stdc++.h>
using namespace std;
long long t,n,m,p,id,head[80005],ans;
struct ss{
	long long lst,to;
}e[80005];
long long read()
{
	long long s=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		s=s*10+c-'0';
		c=getchar();
	}
	return s*f;
}
void add(int u,int v)
{
	id++;
	e[id].lst=head[u];
	e[id].to=v;
	head[u]=id;
}
int main() 
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--)
	{
		n=read();
		m=read();
		for(int i=2;i<=n;i++)
		{
			p=read();
			add(p,i);
			add(i,p);
			ans+=p; 
		}
		cout<<p<<endl;
	}
	return 0;
}
