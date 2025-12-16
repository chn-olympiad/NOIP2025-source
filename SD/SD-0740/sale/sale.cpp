#include<bits/stdc++.h>
using namespace std;
#define mod 998244353
inline long long read()
{
	char ch=' ';
	long long num=0;
	while(ch>'9'||ch<'0')ch=getchar();
	while(ch<='9'&&ch>='0')
	{
		num=num*10+int(ch-'0');
		ch=getchar();
	}
	return num;
}
struct sp{
    double xjb;
	int h; 
}b[100001];
int c,t,n,m,ma,a[100001];

long long s=0;
bool p[100001];
long long qpow(int x,int y)
{
	if(y==1)return x;
	int j=1,ans=x;
	while(j*2<=y)
	{
		ans*=ans;
		ans%=mod;
		j*=2;
	}
	if(j<y)
	{
		return qpow(x,y-j)*ans%mod;
	}
	return ans;
}
bool cmp(sp x,sp y)
{
	return (x.xjb==y.xjb?a[x.h]>=a[y.h]:x.xjb>=y.xjb);
}
int tx()
{
	int k=0,l=m;
	for(int i=1;i<=n;i++)
	{
		b[i].h=i;
		b[i].xjb=a[i]/double(p[i]+1);
	}
	sort(b+1,b+1+n,cmp);
	for(int i=1;i<=n;i++)
	{
		if(l>=p[b[i].h]+1)
		{
			l-=p[b[i].h]+1;
			k+=a[b[i].h];
		}
	}
	return k;
}
void bl(int x,int y,int z)
{
	if(x>n)
	{
		if(z>ma)ma=z;
		return;
	}
	if(p[x]+1<=y)
	{
		bl(x+1,y-p[x]-1,z+a[x]);
	}
	bl(x+1,y,z);
	return;
}
void solve()
{
	ma=0;
	bl(1,m,0);
	if(ma==tx())s++;
	return;
}
void dfs(int x)
{
	if(x>n)
	{
		solve();
		return;
	}
	p[x]=0;
	dfs(x+1);
	p[x]=1;
	dfs(x+1);
	return;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();
	t=read();
	while(t--)
	{
		s=0;
		n=read();
		m=read();
		for(int i=1;i<=n;i++)
		{
			a[i]=read();
		}
		if(c==18)cout<<qpow(2,n)<<"\n";
		else
		{
			dfs(1);
			cout<<s<<"\n";
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
/*
11:57 may there is nothing I can do.
12:26 end
                     _
    /\__/\          ||
   | . . |_________||
   |__¡¦_|         |
       \  _____  _|
       | |    | |
      |_|    |_|
      
         a cat
*/
