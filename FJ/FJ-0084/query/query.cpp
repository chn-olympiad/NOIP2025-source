#include <bits/stdc++.h>
#define fr(x)\
	freopen(#x".in","r",stdin);\
	freopen(#x".out","w",stdout);

using std::cin;
typedef long long ll;
constexpr int N=5e4+114;
int n,q;
ll a[N];
ll s[N];

namespace q1
{
	ll tmp[N];
	void Main()
	{
		for(int i=1,l,r;i<=q;i++)
		{
			cin>>l>>r;
			std::fill(tmp,tmp+n+1,-4e18);
			for(int x=1;x<=n;x++)
			{
				for(int y=x+l-1;y<=x+r-1;y++)
				{
					for(int z=x;z<=y;z++)tmp[z]=std::max(tmp[z],s[y]-s[x-1]);
				}
			}
			unsigned long long ans=0;
			for(int j=1;j<=n;j++)ans^=j*tmp[j];
			printf("%llu\n",ans);
		}
	}
}
ll max[40][N];

namespace lr
{
	ll tmp[N];
	void solve(int l,ll res[N])
	{
		std::fill(tmp,tmp+n+1,-4e18);
		std::deque<int> stk;
		for(int j=1;j<=n;j++)
		{
			if(j+l-1<=n)tmp[j]=s[j+l-1]-s[j-1];
			// else tmp[j]=-4e18;
			while(!stk.empty()&&tmp[stk.back()]<=tmp[j])stk.pop_back();
			while(!stk.empty()&&j-stk.front()>=l)stk.pop_front();
			stk.push_back(j);
			// ans^=j*tmp[stk.front()];
			res[j]=tmp[stk.front()];
			// fprintf(stderr,"%d:%lld\n",j,tmp[stk.front()]);
		}
		// printf("%llu\n",ans);
	}
}

void Main()
{
	cin>>n;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i];
	cin>>q;
	if(q<=1)return q1::Main();
	for(int l=1;l<=32;l++)lr::solve(l,max[l]);
	for(int i=1,l,r;i<=q;i++)
	{
		cin>>l>>r;
		if(l==r)
		{
			unsigned long long ans=0;
			lr::solve(l,max[0]);
			for(int j=1;j<=n;j++)ans^=j*max[0][j];
			printf("%llu\n",ans);
		}
		else if(r<=32)
		{
			unsigned long long ans=0;
			for(int j=1;j<=n;j++)
			{
				ll ttt=-4e18;
				for(int k=l;k<=r;k++)ttt=std::max(ttt,max[k][j]);
				ans^=j*ttt;
			}
			printf("%llu\n",ans);
		}
	}
}

int main()
{
	fr(query)
	cin.tie(nullptr)->sync_with_stdio(false);
	int T=1;
	// cin>>T;
	while(T--)Main();
	return 0;
}
