#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll read()
{
	ll x=0,w=1;
	char ch;
	ch=getchar();
	
	while(!isdigit(ch))
	{
		if(ch=='-')w=-1;
		ch=getchar();
	}
	while(isdigit(ch))
	{
		x*=10;
		x+=ch-'0';
		ch=getchar();
	}
	return x*w;
}
void write(ll x)
{
	if(!x)putchar('0');
	if(x<0)
	{
		putchar('-');
		x=-x;
	}
	stack<char> st;
	while(x)
	{
		st.push(x%10);
		x/=10;
	}
	while(!st.empty())
	{
		putchar(st.top()+'0');
		st.pop();
	}
	return;
}
const int N=1e5+10;
ll n,m,ans;
ll x[N],y[N],he[N],xx[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	ll cnt=0,minn=1145141919810;
	for(int i=1;i<=n;++i)
	{
		xx[i]=x[i]=read();
		y[i]=read();
		he[i]=x[i]+y[i];
		if(he[i]==minn&&y[i]>y[cnt])
		{
			cnt=i;
		}
		else if(he[i]<minn)
		{
			cnt=i;
			minn=he[i];
		}
	}
	ll mi=(m/minn)*2;
	ans+=(m/minn)*2;
	m=m%minn;
	sort(xx+1,xx+n+1);
	ll tot=0;
	bool f=0;
	for(int i=1;i<=n;++i)
	{
		if(xx[i]==x[cnt]&&f==0)
		{
			f=1;
			continue;
		}
		if(m>=xx[i])
		{
			m-=xx[i];
			ans++;
		}
		else
		{
			if(mi%2==0)
			{
				if(xx[i]<y[cnt])
				{
					m+=y[cnt]-xx[i];
					mi--;
				}
			}
			else
			{
				if(xx[i]<x[cnt])
				{
					m+=x[cnt]-xx[i];
					mi--;
				}
			}
		}
	}
	write(ans);
	return 0;
}
/*
 3 15
 1 7
 2 3
 3 1
*/
