#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define PII pair<int,int>
#define x first
#define y second

const int N = 1e5 + 10;

int n;
ll m,mn=1e15;
PII a[N];

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		mn=min(mn,1ll*a[i].x+a[i].y);
	}
	sort(a+1,a+n+1);
	ll ans=0;
	ll sum=0;
	for(int i=0;i<=n;i++)
	{
		sum+=a[i].x;
		ans=max(ans,(m-sum)/mn*2+i);
//		cout<<m<<" "<<sum<<" "<<mn<<" "<<i<<"\n";
	}
	cout<<ans;
	return 0;
}
