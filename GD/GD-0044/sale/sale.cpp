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

const int mod=998244353;

namespace Solve1
{
    const int N=110;
    
    const LL inf=0x3f3f3f3f3f3f3f3fll;

    LL n,m;
    
    LL arr[N];

    struct node
    {
        LL V,ori,id;
        bool operator < (node oth) const
        {
            if(V!=oth.V) return V>oth.V;
            else if(ori!=oth.ori) return ori>oth.ori;
            else return id<oth.id;
        }
    }z[N];

	LL dp[N];

	LL beibao()
	{
		rep(i,0,2*n) dp[i]=-inf;
		dp[0]=0;
		rep(i,0,n-1)
		{
			per(j,2*n,0)
			{
				if(dp[j]!=inf)
				{
					dp[j+z[i].ori/z[i].V]=max(dp[j+z[i].ori/z[i].V],dp[j]+z[i].ori);
				}
			}
		}
		LL ans=0;
		rep(j,0,2*n)
		{
			if(j<=m)
			{
				ans=max(ans,dp[j]);
			}
		}
		return ans;
	}

    void solve()
    {
        cin>>n>>m;
        LL all_ans=0;
        rep(i,0,n-1) cin>>arr[i];
        rep(S,0,(1<<n)-1)
        {
            rep(j,0,n-1)
            {
                if(S&(1<<j))
                {
                    z[j]={arr[j],arr[j]*2,j};
                }
                else 
                {
                    z[j]={arr[j]*2,arr[j]*2,j};
                }
            }
            sort(z,z+n);
            LL sum=m;
            LL now=0;
            rep(i,0,n-1)
            {
                if(sum>=z[i].ori/z[i].V)
                {
                    sum-=z[i].ori/z[i].V;
                    now+=z[i].ori;
                }
            }
            LL ans=0;
            ans=beibao();
            if(now==ans)
            {
                ++all_ans;
            }
//             cerr<<now<<' '<<ans<<'\n';
        }
        cout<<all_ans<<'\n';
    }
}

namespace Solve2
{
	const int N=100010;
	LL n,m;
	LL arr[N],qp[N];
	
	void solve()
	{
		cin>>n>>m;
		rep(i,1,n) 
		{
			cin>>arr[i];
			arr[i]<<=1;
		}
		sort(arr+1,arr+n+1,greater<LL>());
		qp[0]=1;
		rep(i,1,2*n) qp[i]=qp[i-1]*2%mod;
		LL ans=0;
		rep(fst,1,n) rep(snd,fst+1,n)
		{
			LL oth=1;
			while(oth==fst||oth==snd) ++oth;
			if(oth<=n)
			{
				LL exV1=0,exans=0;
				exans=max(arr[fst]+arr[snd],arr[oth]);
				if(arr[oth]/2>arr[fst]||arr[oth]/2==arr[fst])
				{
					exV1+=arr[oth];	
					
				}	
				else
				{
					exV1+=arr[fst]+arr[snd];
				} 
				if(exV1==exans)
				{
					ans=(ans+qp[n-snd])%mod;
				}
			} 
			else
			{
				ans=(ans+qp[n-snd])%mod;
			}
		}
		rep(fst,1,n)
		{
			LL oth=1;
			while(oth==fst) ++oth;
			if(oth<=n)
			{
				LL exV1=0,exans=0;
				exans=max(arr[fst],arr[oth]);
				if(arr[oth]/2>arr[fst]||arr[oth]/2==arr[fst])
				{
					exV1+=arr[oth];	
				}	
				else
				{
					exV1+=arr[fst];
				} 
				if(exV1==exans)
				{
					ans=(ans+1)%mod;
				}
			}
			else
			{
				ans=(ans+1)%mod;
			}
		}
		ans=(ans+1)%mod;
		cout<<ans<<'\n';
	}
}

namespace Solve3
{
	const int N=100010;
	
	LL n,m;
	
	LL arr[N];
	
	void solve()
	{
		cin>>n>>m;
		rep(i,1,n) cin>>arr[i];
		LL ans=1;
		rep(i,1,n) ans=(ans*2)%mod;
		cout<<ans<<'\n'; 
	}
}

namespace Solve4
{
	LL n,m;
	
	const int N=100010;
	
	struct node
    {
        LL V,ori,id;
        bool operator < (node oth) const
        {
            if(V!=oth.V) return V>oth.V;
            else if(ori!=oth.ori) return ori>oth.ori;
            else return id<oth.id;
        }
    }z[N];
	
	LL arr[N];
	
	void solve()
	{
//		debug;
		cin>>n>>m;
		LL ans=1;
		rep(i,1,n) ans=(ans*2)%mod;
		rep(i,1,n) 
		{
			cin>>arr[i];
			arr[i]<<=1;
		}
		sort(arr+1,arr+n+1,greater<LL>());
		rep(cu,1,n)//it is out
		{
			rep(j,1,n)
            {
                if(cu!=j)
                {
                    z[j]={arr[j]/2,arr[j],j};
                }
                else 
                {
                    z[j]={arr[j],arr[j],j};
                }
            }
            sort(z+1,z+n+1);
            LL sum=m;
            LL now=0;
            rep(i,1,n)
            {
                if(sum>=z[i].ori/z[i].V)
                {
                    sum-=z[i].ori/z[i].V;
                    now+=z[i].ori;
                }
            }
//            LL ans=0;
            LL exV2=0;
            rep(i,1,n)
            {
            	if(z[i].ori/z[i].V==2)
            	{
            		exV2+=z[i].ori;
				}
			}
			if(now<exV2)
			{
				ans=(ans-1+mod)%mod;
			}
		}
		cout<<ans<<'\n';
	}
}

void solve()
{
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        if(c>=1&&c<=5)
        {
            Solve1::solve();
        }
        else if(c>=7&&c<=9||c>=14&&c<=15)
        {
            Solve2::solve();
        }
        else if(c==18)
        {
            Solve3::solve();
        }
        else if(c==16)
        {
        	Solve3::solve();
		}
		else if(c==17)
		{
			Solve4::solve();
		}
    }
}

bool Med;

int main()
{
    clock_t Tst=clock();

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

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
