#include<bits/stdc++.h>

namespace LHY
{

using namespace std;

#define rep(i,s,t) for(int i=s;i<=t;++i)
#define per(i,t,s) for(int i=t;i>=s;--i)
#define eb emplace_back
#define pb push_back
#define mp make_pair
#define mtp make_tuple
#define fi first
#define se second
#define debug cerr<<"now is:"<<__FUNCTION__<<" on line "<<__LINE__<<'\n'

bool Mst;

using LL = long long;
using LD = long double;
using pii = pair<int,int>;
using tiii = tuple<int,int,int>;
using vi = vector<int>;

int n,m;

const int inf=0x3f3f3f3f;

namespace Solve1
{
	int f[14][1<<14],g[14][1<<14];
	
	vi e[110];
	
	void dfs(int cu)
	{
		int pre=0;
		for(int to:e[cu])
		{
			dfs(to); 
			rep(oriS,0,(1<<n)-1)
			{
				if(g[pre][oriS]<-inf/2) continue;
				rep(nowS,0,(1<<n)-1)
				{
					g[to][oriS|nowS]=max(g[to][oriS|nowS],g[pre][oriS]+f[to][nowS]);
				}
			}
			pre=to;
		}
		rep(nowS,0,(1<<n)-1)
		{
			if(g[pre][nowS]<-inf/2) continue;
			rep(nowV,0,n-1)
			{
				int newS=((1<<nowV)|nowS);
				int mex=0;
				while((1<<mex)&newS) ++mex;
				f[cu][newS]=max(f[cu][newS],g[pre][nowS]+mex);
			}
		}
	}
	
	void solve()
	{
		rep(i,1,n) e[i].clear();
		rep(i,2,n)
		{
			int f;cin>>f;
			e[f].eb(i);
		}
		rep(i,0,n)
		{
			rep(S,0,(1<<n)-1)
			{
				f[i][S]=-inf;
				g[i][S]=-inf;
			}
			f[i][0]=g[i][0]=0;
		}
		dfs(1);
		int ans=-inf;
//		rep(i,1,n) rep(S,0,(1<<n)-1)
//		{
//			cerr<<i<<' '<<S<<' '<<f[i][S]<<'\n';	
//		}
		rep(i,0,(1<<n)-1)
		{
			ans=max(ans,f[1][i]);
		}
		cout<<ans<<'\n';
	}
}

void solve()
{
    int T;cin>>T;
    while(T--)
    {
    	cin>>n>>m;
		Solve1::solve();
	}
}

bool Med;

int main()
{
    clock_t Tst=clock();

    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);

    ios::sync_with_stdio(false),cin.tie(nullptr);

    solve();

    clock_t Ted=clock();

    cerr<<"T:"<<1.0*(Ted-Tst)/CLOCKS_PER_SEC<<'\n';
    cerr<<"M:"<<(&Mst-&Med)/1024.0/1024.0<<'\n';

    return 0;
}

}

int main()
{
    return LHY::main();
}
