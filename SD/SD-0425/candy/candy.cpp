#include<iostream>
#include<algorithm>
using namespace std;
struct GOODS
{
	long long d;
	int num;
}g[200005];
long long n,m,ans;
long long x,y;

bool cmp(GOODS a,GOODS b)
{
	if(a.d!=b.d)
		return a.d<b.d;
	else
		return a.num>b.num;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		GOODS odd; odd.d=x*2; odd.num=1;
		g[i]=odd;
		GOODS even; even.d=x+y; even.num=2;
		g[i+n]=even;
	}
	sort(g+1,g+2*n+1,cmp);
	for(int i=1;i<=n*2;i++)
	{
//		cout<<g[i].d<<" "<<g[i].num<<"\n";
		if(g[i].num==1 && m>=g[i].d/2)
		{
			m-=(g[i].d/2);
			ans++;
			//cout<<g[i].d<<" "<<g[i].num<<"\n";
		}
		else if(g[i].num==2 && m>=g[i].d)
		{
			long long cnt=m/g[i].d;
			ans+=(cnt*2);
			m-=(cnt*g[i].d);
			//cout<<g[i].d<<" "<<g[i].num<<"\n";
		}
	}
	cout<<ans<<"\n";
	return 0;
}
