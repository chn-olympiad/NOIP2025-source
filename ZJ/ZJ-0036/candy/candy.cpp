#include<bits/stdc++.h>
#define int long long
#define F(i,l,r) for(int i=(l),i##end=(r);i<=i##end;++i)
#define G(i,l,r) for(int i=(l),i##end=(r);i>=i##end;--i)
#define pii pair<int,int>
#define x first
#define y second
#define ep emplace_back
typedef long long ll;
using namespace std;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;ll m;
	cin>>n>>m;
	vector<pii> E;
	F(i,1,n)
	{
		int x,y;
		cin>>x>>y;
		E.ep(x+y,2);
		E.ep(x,1);
	}
	sort(E.begin(),E.end(),[](const pii &A,const pii &B){return A.x*B.y<B.x*A.y;});
	ll ans=0;
	{
		ll sh=m,score=0,lst=0;
		vector<int> sk;
		for(auto u:E)
		{
			if(u.y==1&&sh>=u.x)sh-=u.x,score++,sk.ep(u.x);
			if(u.y==2)
			{
				int t=sh/u.x;
				score+=t*2;
				sh-=t*u.x;
				while(sk.size()&&sh+sk.back()>=u.x)score++,sh=sh+sk.back()-u.x,sk.pop_back();
			}
		}
		ans=max(ans,score);
	}
	cout<<ans<<'\n';
	return 0;
}
