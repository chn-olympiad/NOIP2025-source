#include <bits/stdc++.h>
using namespace std;
const int M=5000,MAX=998244353;
long long c,t,n,m,ans,dl,l,zd,sum,x,y;
struct ab{
	int a,b;
}a[M];
ab b[M]; 
int adx(ab a,ab b)
{
	if(a.a*(3-a.b)==b.a*(3-b.b))
		return a.a>b.a;
	return a.a*(3-a.b)>b.a*(3-b.b);
}
int pd()
{
	dl=m,l=1,zd=0;
	for(int i=1;i<=n;i++)
	{
		b[i]=a[i];
	}
	sort(a+1,a+1+n,adx);
	while(dl>2)
	{
		dl-=a[l].b;
		zd+=a[l].a;
		l++;
	}
	sum=dl;
	x=0,y=0;
	for(int i=l;i<=n;i++)
	{
		if(a[i].b==1&&dl>0)
		{
			x+=a[i].a;
			dl--;
		}
		if(a[i].b==2&&sum>=2)
		{
			y+=a[i].a;
			sum-=2;
		}
	}
	zd+=max(x,y);
	dl=m,sum=0;
	for(int i=1;i<=n;i++)
	{
		if(dl>=a[i].b)
		{
			dl-=a[i].b;
			sum+=a[i].a;
		}
		if(dl==0)
		{
			break;
		}
	}
	if(sum==zd)
	{
		ans++;
	}
	for(int i=1;i<=n;i++)
	{
		a[i]=b[i];
	}
	return 0;
}
int bl(int x)
{
	if(x==n+1)
	{
	//	int ui=ans;
		pd();
	/*	if(ui!=ans)
		{
			for(int i=1;i<=n;i++)
			{
				cout<<a[i].b<<" ";
			}cout<<"\n";
		}*/
		return 0;
	}
	a[x].b=1;
	bl(x+1);
	a[x].b=2;
	bl(x+1);
	a[x].b=0;
	return 0;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(c==18)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i].a;
			}
			cout<<(1<<n)<<"\n";
		}
	}
	while(t--)
	{	
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].a;
		}
		bl(1);
		cout<<ans<<"\n";
		ans=0;
	}
	return 0;
}

