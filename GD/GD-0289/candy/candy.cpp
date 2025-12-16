#include <bits/stdc++.h>
using namespace std;
#define ll long long
int n;
ll m,x[100005],y[100005],db=1e18,ans,qz,k;
vector<ll> p;
int main()
{
	ios::sync_with_stdio(false);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	m*=2;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		p.push_back(x[i]*2);
		db=min(db,x[i]+y[i]);
	}
	sort(p.begin(),p.end());
	for(auto i:p)
	{
		qz+=i; k++;
		if(m>=qz) ans=max(ans,(m-qz)/(db*2)*2+k);
	}
	cout<<max(ans,m/(db*2)*2);
}
