#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i(a);i<=(b);++i)
#define req(i,a,b) for(int i(a);i>=(b);--i)
// #define sort stable_sort
using namespace std;
constexpr int mod=998'244'353;
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	int c,T; cin>>c>>T;
	auto qpow=[](int x,int y)
	{
		int res=1;
		while(y)
		{
			if(y&1) res=res*x%mod;
			x=x*x%mod,y>>=1;
		}
		return res;
	};
	while(T--)
	{
		int n,m; cin>>n>>m;
		vector<int> a(n);
		for(auto &x:a) cin>>x;
		sort(a.begin(),a.end());
		if(c<=5)
		{
			int ans=0;
			rep(st,0,(1<<n)-1)
			{
				vector<int> w(n);
				rep(i,0,n-1) w[i]=((st>>i)&1)?1:2;
				vector<int> ord(n);
				iota(ord.begin(),ord.end(),0);
				sort(ord.begin(),ord.end(),[&](int x,int y)
				{
					int vx=a[x]*2/w[x],vy=a[y]*2/w[y];
					if(vx!=vy) return vx>vy;
					return a[x]>a[y];
				});
				int rem=m,vld=1;
				vector<int> pos1;
				rep(i,0,n-1) if(w[ord[i]]==1)pos1.push_back(i);
				int ptr=0;
				rep(i,0,n-1)
				{
					int id=ord[i];
					if(ptr<(int)pos1.size()&&i==pos1[ptr])++ptr;
					int pr=rem;
					if(rem>=w[id]) rem-=w[id];
					if(!rem) break;
					if(pr==1&&i>0&&w[ord[i-1]]==1&&w[id]==2)
					{
						int Nxt1=ptr<(int)pos1.size()?a[ord[pos1[ptr]]]:0;
						int vc=Nxt1+a[ord[i-1]];
						int vn=a[id];
						if(vc<vn)
						{
							vld=0;break;
						}
					}
				}
				ans+=vld;
			}
			cout<<ans<<'\n';
		}
		else if((7<=c&&c<=9)||c==14||c==15)
		{
			int ans=qpow(2,n),aa=0,cap=a.back()/2;
			vector<int> all;
			for(auto x:a) if(x>cap) all.push_back(x);
			int tot=all.size();
			for(auto x:all)
			{
				int cnt=0;
				for(auto y:a)if(y<cap)cnt+=x+y<a.back();
				aa=(aa+qpow(2,cnt))%mod;
			}
			ans=(ans+mod-aa+1)%mod;
			cout<<ans<<'\n';
		}
		else if(c==16||c==18)
		{
			cout<<qpow(2,n)<<'\n';
		}
		else if(c==17)
		{
			map<int,int>f;for(auto &x:a)++f[x];
			int flg=0;
			for(auto &x:a)if(f[x*2])flg=1;
			cout<<qpow(2,n)-flg<<'\n';
		}
	}
	return 0;
}
