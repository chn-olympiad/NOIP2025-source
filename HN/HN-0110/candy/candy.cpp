#include<bits/stdc++.h>
#include<deque>
#define REP(i,j,k) for(long long i=(j);i<=(k);i++)
#define REV(i,j,k) for(long long i=(k);i>=(j);i--)
#define pb push_back
#define mkp make_pair
using namespace std;
constexpr long long N=2e5,M=1e5,V=1e18;
long long n,m,a[N+5];
long long w[N+5][5];
int main()
{
	// freopen("candy.in","r",stdin);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	using pr=pair<long long,long long>;
	// priority_queue<pr,vector<pr>,greater<pr>> q;
	REP(i,1,n) cin>>w[i][0]>>w[i][1];
	REP(i,1,n) a[i]=w[i][0];
	long long ans=0,mnl=LONG_LONG_MAX;
	REP(i,1,n)
	{
		mnl=min(mnl,w[i][0]+w[i][1]);
	}
	ans+=(m/mnl)*2;m%=mnl;
	sort(a+1,a+n+1);
	for(int i=1;i<=n;)
	{
			
		if(m<a[i]) 
		{
			if(i<n&&a[i]+a[i+1]<=mnl)
			{	
				m+=mnl-a[i]-a[i+1];
				// cout<<a[i]<<" "<<a[i+1]<<"\n";
				i+=2;continue;
			}
			else break;
		}
		ans++;m-=a[i];i++;
		// cout<<a[i]<<"\n";
	}
	cout<<ans<<"\n";
	return 0;
}//AFOed