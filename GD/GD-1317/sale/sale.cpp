#include<bits/stdc++.h>
using namespace std;
long long n,m,a[50010],c,t,sum,b[50010],k;
struct sale
{
	int a,b;
}x[50010],y[500010];
bool cmp1(sale a,sale b)
{
	return a.a*2/a.b>b.a*2/b.b;
}
bool cmp2(sale a,sale b)
{
	if(a.b==b.b) return a.a>b.a;
	return a.b>b.b;
}
int checkx()
{
	
	long long mm=m,s;
	for(int i=1;i<=n;i++)
	if(mm>x[i].b) mm-=x[i].b,s+=x[i].a;
	return s;
}
int checky()
{
	long long u=k+1,mm=m,s,i=1;
	while(mm>0&&(i<=k||u<=n))
	{
		if(mm>=4||mm==2)
		{
			if(y[i].a>=y[u].a+y[u+1].a) mm-=2,i++,s+=y[i-1].a;
			else mm-=2,s+=y[u].a+y[u+1].a,u+=2;
		}
		if(mm==3) s+=max(y[i].a+y[u].a,y[u].a+y[u+1].a+y[u+2].a);
	}
	return s;
} 
void dg(int now)
{
	if(now==n+1)
	{
		sort(x+1,x+1+n,cmp1);
		sort(y+1,y+1+n,cmp2);
		if(checkx()==checky()) sum++;return;
	}
	x[now].a=y[now].a=a[now];
	x[now].b=y[now].b=1;
	dg(now+1);
	x[now].b=y[now].b=2;k++;
	dg(now+1);
	k--;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;sum=0;
		for(int i=1;i<=n;i++) cin>>a[i];
		dg(1);
		cout<<pow(2,n)/998244353<<"\n";
	}
	
	return 0;
 } 
