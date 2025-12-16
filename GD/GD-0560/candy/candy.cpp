#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll n,m,x[100001],y[100001],mi=1e18,sum,id,ma;
inline ll read()
{
	ll s=0,f=0;char ch=getchar();
	for(;!isdigit(ch);ch=getchar()) f|=ch=='-';
	for(;isdigit(ch);ch=getchar()) s=(s<<3)+(s<<1)+(ch^48);
	return f?-s:s;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();
	m=read();
	for(ll i=1;i<=n;i++)
	{
		x[i]=read();
		y[i]=read();
		if(x[i]+y[i]<mi)
		{
			mi=x[i]+y[i];
			id=i;
		}
	}
	for(ll i=1;i<=n;i++)
	{
		if(i==id) continue;
		if(x[i]<=mi/2)
		{
			m-=x[i];
			ma=max(ma,x[i]);
			sum++;
//			cout<<x[i]<<"\n";
		}
	}
//	cout<<"M"<<m<<"\n";
//	cout<<"SUM"<<sum<<"\n";
	ll p=m/mi;
	sum+=p*2;
	m-=mi*p;
//	cout<<"M"<<m<<"\n";
//	cout<<"MI"<<mi<<"\n";
//	cout<<"SUM"<<sum<<"\n";
	if(m>=x[id])
	{
		m-=x[id];
		sum++;
	}
	if(m+ma>mi)
	{
		m=m+ma-mi;
		sum++;
	}
	for(ll i=1;i<=n;i++)
	{
		if(x[i]<=m && x[i]>mi/2)
		{
			m-=x[i];
			sum++;
			break;
		}
	}
	cout<<sum;
	return 0;
}
