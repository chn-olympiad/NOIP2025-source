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
using ULL = unsigned long long;
using LD = long double;
using pii = pair<long long,long long>;
using tiii = tuple<long long,long long,long long>;
using vi = vector<long long>;

const int N=200010;

const LL inf=0x3f3f3f3f3f3f3f3fll;

int n,q;

LL arr[N];

namespace Solve1
{
	struct node
	{
		vector<pii> vt;
		int head,tail;
		void reset()
		{
			vt.clear();
			vt.shrink_to_fit();
			head=0,tail=-1;
		}
		void push_back(LL t,LL x)
		{
			while(head<=tail&&x>=vt[tail].se)
			{
				--tail;
			}
			vt.eb(0,0); 
			vt[++tail]=mp(t,x);
		}
		void pop_front(LL t)//<t
		{
			while(head<=tail&&vt[head].fi<t) ++head;
		}
		LL get_max()
		{
			if(head>tail)
			{
				cerr<<"w----\n";
			
			}
			return vt[head].se;
		}
	}dq[N];
	
	LL qz[N];
	
	void solve()
	{
		rep(i,1,n) qz[i]=qz[i-1]+arr[i];
		rep(lol,1,q)
		{
			int L,R;
			cin>>L>>R;
			rep(j,L,R) dq[j].reset();
			ULL All=0;
			rep(i,1,n)
			{
				LL nowans=-inf;
				rep(j,L,R)
				{
					if(i+j-1<=n)
					{
						dq[j].push_back(i+j-1,qz[i+j-1]-qz[i-1]);
					}
				}
				rep(j,L,R)
				{
					dq[j].pop_front(i);
					nowans=max(nowans,dq[j].get_max());
				}
				ULL nw2=((ULL)nowans)*((ULL)i);
				All^=nw2;
			}
			cout<<All<<'\n';
		}
	}
}

struct node
{
	int L,R;	
}z[N]; 

namespace Solve2
{
	struct node
	{
		vector<pii> vt;
		int head,tail;
		void reset()
		{
			vt.clear();
			vt.shrink_to_fit();
			head=0,tail=-1;
		}
		void push_back(LL t,LL x)
		{
			while(head<=tail&&x>=vt[tail].se)
			{
				--tail;
			}
			vt.eb(0,0); 
			vt[++tail]=mp(t,x);
		}
		void pop_front(LL t)//<t
		{
			while(head<=tail&&vt[head].fi<t) ++head;
		}
		LL get_max()
		{
			if(head>tail)
			{
				cerr<<"w----\n";
			
			}
			return vt[head].se;
		}
	}dq[N];
	
	LL qz[N];
	
	void solve()
	{
		rep(i,1,n) qz[i]=qz[i-1]+arr[i];
		rep(lol,1,q)
		{
			int L=z[lol].L,R=z[lol].R;
			rep(j,L,R) dq[j].reset();
			ULL All=0;
			rep(i,1,n)
			{
				LL nowans=-inf;
				rep(j,L,R)
				{
					if(i+j-1<=n)
					{
						dq[j].push_back(i+j-1,qz[i+j-1]-qz[i-1]);
					}
				}
				rep(j,L,R)
				{
					dq[j].pop_front(i);
					nowans=max(nowans,dq[j].get_max());
				}
				ULL nw2=((ULL)nowans)*((ULL)i);
				All^=nw2;
			}
			cout<<All<<'\n';
		}
	}
}

namespace Solve3
{
	struct node
	{
		vector<pii> vt;
		int head,tail;
		void reset()
		{
			vt.clear();
			vt.shrink_to_fit();
			head=0,tail=-1;
		}
		void push_back(LL t,LL x)
		{
			while(head<=tail&&x>=vt[tail].se)
			{
				--tail;
			}
			vt.eb(0,0); 
			vt[++tail]=mp(t,x);
		}
		void pop_front(LL t)//<t
		{
			while(head<=tail&&vt[head].fi<t) ++head;
		}
		LL get_max()
		{
			if(head>tail)
			{
				cerr<<"w----\n";
			
			}
			return vt[head].se;
		}
	}dq[N];
	
	LL qz[N];
	
	LL memans[50010][33];
	
	void solve()
	{
		rep(j,1,32) dq[j].reset();
		rep(i,1,n) qz[i]=qz[i-1]+arr[i];
		rep(i,1,n)
		{
			LL nowans=-inf;
			rep(j,1,32)
			{
				if(i+j-1<=n)
				{
					dq[j].push_back(i+j-1,qz[i+j-1]-qz[i-1]);
				}
			}
			rep(j,1,32)
			{
				dq[j].pop_front(i);
				memans[i][j]=dq[j].get_max();
//				cerr<<i<<' '<<j<<' '<<memans[i][j]<<'\n';
			}
		}
		rep(lol,1,q)
		{
			int L=z[lol].L,R=z[lol].R;
			ULL All=0;
			rep(i,1,n)
			{
				LL maxn=-inf;
				rep(j,L,R)
				{
					maxn=max(maxn,memans[i][j]);
				}
				ULL nw2=((ULL)maxn)*((ULL)i);
				All^=nw2;
			}
			cout<<All<<'\n';
		}
	}
}

void solve_oth()
{
	bool tag1=true;
	rep(lol,1,q) 
	{
		cin>>z[lol].L>>z[lol].R;
		if(z[lol].L!=z[lol].R)
		{
			tag1=false;
		}
	}
	if(tag1)
	{
		Solve2::solve();
		return ;
	}
	bool tag2=true;
	rep(lol,1,q) 
	{
		cin>>z[lol].L>>z[lol].R;
		if(z[lol].R>33)
		{
			tag2=false;
		}
	}
	if(tag2)
	{
		Solve3::solve();
	}
}

void solve()
{
    cin>>n;
    rep(i,1,n)
    {
    	cin>>arr[i];
	}
	cin>>q;
	if(n<=3000&&q<=50)
	{
		Solve1::solve();
		return ;
	}
	solve_oth();
}

bool Med;

int main()
{
    clock_t Tst=clock();

    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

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
