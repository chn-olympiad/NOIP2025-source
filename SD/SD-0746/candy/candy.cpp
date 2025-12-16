#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define mk make_pair
#define ppcnt __builtin_popcount
struct Node
{
	int a,b,c;
}p[100010];
int n,minn=0x7fffffff,d[100010];
ll m;
bool cmp(Node x,Node y){return x.c<y.c;}
bool cmp2(int x,int y){return x<y;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	std::ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>p[i].a>>p[i].b;
		p[i].c=p[i].a+p[i].b;
		minn=min(minn,p[i].a);
		d[i]=p[i].a;
	}
	sort(p+1,p+1+n,cmp);
	sort(d+1,d+1+n,cmp2);
	ll ans=0;
	int i=1;
	bool flag=1; 
	ans+=m/p[1].c*2;
	m=m%p[1].c;
	for(;i<=n;++i)
	{
		if(m<d[i])
		{
			if(i<n&&d[i]+d[i+1]<=p[1].c)
			{
				ans-=2;
				m+=p[1].c;
			}
			else break;
		}
		ans++;
		m-=d[i];
	}
	cout<<ans;
	return 0;
}//10:05,100pts
