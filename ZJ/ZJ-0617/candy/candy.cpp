#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
#define pii pair<int,int>
#define ft first
#define sc second
#define pb(x) push_back(x)
#define lowbit(x) ((x)&(-(x)))

const int N=1e5+8;

ll n,m;
ll mi=1e18,minum=0,ans=0;
pair<ll,ll> x[N];

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);

	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		ll a,b;
		cin>>a>>b;
		x[i]={a,b};
		
	}
	sort(x+1,x+1+n);
	for(int i=1;i<=n;i++)
	{
		if(x[i].ft+x[i].sc<mi)
		{
			mi=x[i].ft+x[i].sc;
			minum=i;
		}
	}
//	cout<<minum<<" "<<mi<<endl;
	for(int i=1;i<=n;i++)
	{
		if(i!=minum)
		{
			if(m>=x[i].ft&&2*x[i].ft<=mi)
			{
				ans++;
				m-=x[i].ft;
//				cout<<i<<" "<<x[i].ft<<" "<<x[i].sc<<endl;
			}
		}
	}
//	cout<<x[15].ft<<endl;
//	cout<<m<<" "<<x[minum].ft<<endl;
	ans+=(m/mi)*2;
	m=m%mi;
	for(int i=1;i<=n;i++)
	{
		if(m<x[i].ft) break;
		if(x[i].ft*2>mi||i==minum)
		{
			m-=x[i].ft;
			ans++;
//			cout<<i<<" "<<x[i].ft<<endl;
		}
		else if(x[i].ft*2<=mi&&x[i].sc<=m)
		{
			m-=x[i].sc;
			ans++;
		}
	}
	cout<<ans<<endl;
	return 0;
}

