#include <bits/stdc++.h>
using namespace std;
const int M=1e5+5;
long long n,m,ans,p,o,l;
struct candy{
	long long a,b,c;
}a[M];
int xd(candy a,candy b)
{
	return a.a<b.a;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
		a[i].c=a[i].a+a[i].b; 
	}
	sort(a+1,a+1+n,xd);
	o=a[1].c;
	for(int i=2;i<=n;i++)
	{
		if(o>a[i].c)
		{
			o=a[i].c;
			l=i;
		}
	}
	p=-1;
	for(int i=1;i<=n;i++)
	{
		if(a[i].a>=p&&p>=0)
		{
			break;
		}
		if(m<a[i].a)
		{
			break;
		} 
		if(a[i].a+a[i+1].a>=o)
		break;
		m-=a[i].a;
		ans++;
		swap(a[i].a,a[i].b);
		if(p==-1)
		{
			p=a[i].a;
		}
		p=min(p,a[i].a);
	}
	
	ans+=2*(m/o);
	m%=o;
	sort(a+1,a+1+n,xd);
	p=-1;
	for(int i=1;i<=n;i++)
	{
		if(a[i].a>p&&p>=0)
		{
			break;
		}
		if(m<a[i].a)
		{
			break;
		} 
		m-=a[i].a;
		ans++;
		swap(a[i].a,a[i].b);
		if(p==-1)
		{
			p=a[i].a;
		}
		p=min(p,a[i].a);
	}
	cout<<ans;
	return 0;
}

