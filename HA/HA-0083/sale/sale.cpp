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
bool cmd(ll x,ll y)
{
	return x>y;
}
const ll N=5e3+1,modd=998244353;
ll c,t;
ll zhs(ll n,ll k)
{
	ll ret=1,chu=1;
	for(int i=n;i>=n-k+1;--i)
	{
		ret*=i;
		ret=ret%modd;
	}
	for(int i=1;i<=k;++i)
	{
		chu*=i;
		chu=chu%modd; 
	}
	return ret/chu;
}
ll ksm(ll a,ll b)
{
	ll ret=1,cs=a;
	while(b)
	{
		if(b%2)ret*=cs;
		cs*=cs;
		b/=2;
	}
	return ret;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		ll n,m,a[N],ans=1;
		n=read();
		m=read();
		for(int i=1;i<=n;++i)
		{
			a[i]=read();
		}
		sort(a+1,a+n+1,cmd);
		ll mm=m/2;
		for(int i=1;i<=n;++i)
		{
			ll ybj=((m%2)+i)/2+mm;
			if(ybj>=n)
			{
				ans+=zhs(n,i);
				continue;
			}
		//	cout<<ans<<" ";
			if(a[ybj+1]*2<=a[ybj])
			{
				ans+=zhs(ybj,i)%modd*ksm(2,n-ybj)%modd;
			}
	//		cout<<ans<<" ";
			if(ybj==1)
			{
				ans+=ksm(2,n-1);
				ll v=1+n-ybj;
				for(int j=ybj+1;j<=n;++j)
				{
					if(a[j]*2>a[ybj])
					{
						ans--;
						for(int k=j+1;k<=n;++k)
						{
							if(a[j]+a[k]>=a[ybj])v+=ksm(2,n-k);
							else break;
						}
					}
					else break;
				}
				ans+=v;
				ans=ans%modd;
			}
			else if(a[ybj]*2<=a[ybj-1])
			{
				ans+=zhs(ybj-1,i-1)%modd*ksm(2,n-ybj)%modd;
				ll v=1+n-ybj;
				for(int j=ybj+1;j<=n;++j)
				{
					if(a[j]*2>a[ybj])
					{
						for(int k=j+1;k<=n;++k)
						{
							if(a[j]+a[k]>=a[ybj])v+=ksm(2,n-k);
							else break;
						}
					}
					else break;
				}
				ans+=zhs(ybj-1,i)%modd*v;
			}
			else for(int j=ybj-1;j;--j)
			{
				if(a[j]<a[ybj]*2)
				{
					ll v=1+n-ybj;
					for(int k=ybj+1;k<=n;++k)
					{
						if(a[k]*2>a[j])
						{
							for(int h=j+1;h<=n;++h)
							{
								if(a[k]+a[h]>=a[j])v+=ksm(2,n-h)%modd;
								else break;
							}
						}
						else break;
					}
					ans+=zhs(j-1,i-(ybj-j))%modd*v;
				}
				else break;
			}
		//	cout<<ans<<endl;
		}
		write(ans%modd);
	}
	return 0;
}
/*
 3 15
 1 7
 2 3
 3 1
*/
