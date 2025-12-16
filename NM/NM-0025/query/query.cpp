#include<bits/stdc++.h>
#define int long long
#define N 50005
#define M 230
using namespace std;
constexpr int INF=0x3f3f3f3f3f3f3f3f;

int n,m;
array<int,N> a;
array<int,M> p;

int q;
int x,y;
int ans;
unsigned int num;
array<int,N> u;

inline int to(int x)
{
	return (x-1)/m+1;
}

inline int bl(int x)
{
	return (x-1)*m+1;
}

inline int br(int x)
{
	return min(m*x,n);
}

inline int query(int l,int r)
{
	int ret=0;
	int ql=to(l);
	int qr=to(r);

	if(ql==qr)
	{
		for(int i=l;i<=r;i++)
		ret+=a.at(i);
	}
	else
	{
		for(int i=ql+1;i<qr;i++)
		ret+=p.at(i);

		for(int i=l;i<=br(ql);i++)
		ret+=a.at(i);
		for(int i=bl(qr);i<=r;i++)
		ret+=a.at(i);
	}

	return ret;
}

signed main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);

	cin>>n;
	m=sqrt(n);
	for(int i=1;i<=n;i++)
	cin>>a.at(i);

	p.fill(0);
	for(int i=1;i<=to(n);i++)
	for(int j=bl(i);j<=br(i);j++)
	p.at(i)+=a.at(j);

	cin>>q;
	while(q--)
	{
		cin>>x>>y;
		u.fill(-INF);
		for(int i=x;i<=y;i++)
		{
			ans=query(1,i);
			for(int j=1;j<=i;j++)
			u.at(j)=max(u.at(j),ans);

			for(int j=1;j+i-1<=n;j++)
			{
				ans=ans-a.at(j)+a.at(j+i);
				for(int l=j+1;l<=j+i;l++)
				u.at(l)=max(u.at(l),ans);
			}
		}

		num=u.at(1);
		for(int i=2;i<=n;i++)
		num^=u.at(i)*i;
		cout<<num<<'\n';
	}
	return 0;
}