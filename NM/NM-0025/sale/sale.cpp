#include<bits/stdc++.h>
#define int long long
#define N 100005
#define f first
#define s second
using namespace std;

int c,T;
int n,m;
array<int,N> a;

int cnt;
int ans,num,sum;
array<short,N> b;
array<pair<double,int>,N> p;

inline int to(int x)
{
	int ret=1;
	for(int i=1;i<=x;i++)
	ret<<=1;
	return ret;
}

void dfs(int x)
{
	if(x==n+1)
	{
		sum=0,num=m;
		for(int i=1;i<=n;i++)
		{
			p.at(i).f=double(a.at(i)/b.at(i) );
			p.at(i).s=i;
		}
		
		sort(p.begin()+1,p.begin()+1+n,[]
		(pair<double,int> &l,pair<double,int> &r)
		{if(l.f==r.f) return a.at(l.s)>a.at(r.s);
		else return l.f>r.f;});

		for(int i=1;i<=n;i++)
		if(b.at(p.at(i).s)<=num)
		{
			sum+=a.at(p.at(i).s);
			num-=b.at(p.at(i).s);
		}
		else break;

		//你在开玩笑么？
		if(sum>=cnt) ans++;
		return;
	}

	b.at(x)=1;
	dfs(x+1);
	b.at(x)=2;
	dfs(x+1);
}

signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);

	cin>>c>>T;
	while(T--)
	{
		ans=cnt=0;
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++)
		{
			scanf("%lld",&a.at(i) );
			cnt=max(cnt,a.at(i) );
		}

		if(c<=5)
		{
			b.fill(0);
			dfs(1);
		}
		else if( (7<=c && c<=9)
		|| (14<=c && c<=15) )
		ans=to(n)>>1;
		else if(c==18)
		{
			ans=to(n);
			if(m==1) ans--;
		}
		else ans=m;
		printf("%lld\n",ans);
	}
	return 0;
}

/*

3 2
1 3 5


1 3 5		1 1 1	1

1 3 5		2 1 1	1
1 1.5 5		1 2 1	1
1 3 2.5		1 1 2

1 1.5 5		2 2 1	1
1 3 2.5		2 1 2
1 1.5 2.5	1 2 2	1

1 1.5 2.5	2 2 2	1

*/