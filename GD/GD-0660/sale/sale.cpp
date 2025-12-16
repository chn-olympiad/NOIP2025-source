#include <bits/stdc++.h>//!noip@Nov29,2025:dream
using namespace std;
typedef long long ll;
const int N=1e4+20;
const ll INF=2000000000;
const ll MOD=998244353;
ll n,m;
ll a[N],b[N]; 
ll cnt;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		cin>>n>>m;	
		vector <int> pq;
		vector <ll> pqq;
		for(int i=0;i<n;i++)
		{
			cin>>a[i];//全部*2,不处理小数 
			b[i]=a[i]<<1;//性价比； 
			pq.push_back(b[i]);
			pqq.push_back(a[i]);
		}
		sort(pq.begin(),pq.end());
		sort(pqq.begin(),pqq.end());
		if(m%2==0)
		{
			for(int i=m/2-2;i<=m-2;i++)
			{
				int mid=pqq[i+1]+pqq[i+2];
				if(mid<pq[i+1]&&pqq[i+1]>pq[i+1]/2)
				{
					int j=i;
					while(mid<pqq[j+1]&&pqq[j+1]>pq[j+1]/2)
					{
						mid=pqq[j+1]+pqq[j+2];
						cnt++;
						j++;
					}
					
				}
			}
		}
		else{
			for(int i=m/2-1;i<=m-2;i++)
			{
				int mid=pqq[i+1]+pqq[i+2];
				if(mid<pq[i+1]&&pqq[i+1]>pq[i+1]/2)
				{
					int j=i;
					while(mid<pqq[j+1]&&pqq[j+1]>pq[j+1]/2)
					{
						mid=pqq[j+1]+pqq[j+2];
						cnt++;
						j++;
					}
					
				}
			}
		}
		
		cnt%=MOD;
		ll ans=1;
		for(int i=1;i<=n;i++)
		{
			ans=ans<<1;
			ans%=MOD;
		}
		cout<<(ans-cnt+MOD)%MOD<<"\n";
		
	}

	
	return 0;
}

