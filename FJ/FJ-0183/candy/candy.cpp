#include<bits/stdc++.h>
using namespace std;
const int N=1e5+100;
long long n,m,tot,minn=20000000000,mina,minb,mini;
struct node
{
	long long a,b,c,i;
}k[N];
bool cmp2(node x,node y)
{
	return x.a<y.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>k[i].a>>k[i].b;
		k[i].c=k[i].a+k[i].b;
		k[i].i=i;
		if(minn>k[i].c)
		{
			minn=k[i].c;
			mina=k[i].a;
			minb=k[i].b;
			mini=k[i].i;
		}
	}
	sort(k+1,k+1+n,cmp2);
	long long ans=0;
	for(int i=1;i<n;i+=2)
	{
		if(k[i].a+k[i+1].a<=minn)
		{
			ans=i+1;
			m=m-k[i].a-k[i+1].a;
		}
		else break; 
	}
	tot+=ans;
	tot+=(m/minn)*2;
	m%=minn;
	if(m>=mina)
	{
		m-=mina;
		tot++;
	} 
	if(m+k[ans].a>minn) tot++;
	cout<<tot;
	return 0;
}
