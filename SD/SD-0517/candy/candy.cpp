#include <iostream>
#include <algorithm>
#include <cstdio>
using namespace std;
const int N=1e5+10;
struct node
{
	long long t;
	int op;
};
node f[N*2];
int cmp(node p,node q)
{
	return (p.t<q.t);
}
int main()
{
	long long n,m,i,ans=0,a=0,j,x,y;
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>x>>y;
		a++;f[a].t=x+y;f[a].op=1;
		a++;f[a].t=x*2;f[a].op=0;
	}
	sort(f+1,f+a+1,cmp);
	for(i=1;i<=a;i++)
	{
		if(f[i].op==1&&m/f[i].t>0)
		{
			ans+=2*(m/f[i].t);
			m-=f[i].t*(m/f[i].t);
			j=i;
		}
		if(f[i].op==0&&m>=f[i].t/2)
		{
			ans++;
			m-=f[i].t/2;
			j=i;
		}
	}
	if(f[j].op==1&&f[j-1].op==0)
	{
		if(m+f[j-1].t/2>=f[j].t) ans++;
	}
	cout<<ans;
	return 0;
}
