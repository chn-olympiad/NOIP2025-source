#include <bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,x[N],y[N],mi=2e9+10,cnt=0,a[N],tot=0;
long long m,ret=0;
priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>> > q;
int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if (x[i]+y[i]<mi)
		{
			mi=x[i]+y[i];
			cnt=i;
		}
		q.push({x[i],i});
	}
	while (!q.empty())
	{
		int t=q.top().second;q.pop();
		if (x[t]<=x[cnt]+y[cnt] && x[t]<=m)
		{
			a[++tot]=x[t];
			ret++;
			m-=x[t];
		}
	}
	ret+=m/(x[cnt]+y[cnt])*2;
	m%=(x[cnt]+y[cnt]);
	for (int i=tot;i>=1;i--)
	{
		if (m+a[i]>=x[cnt]+y[cnt])
		{
			ret++;
			m=m+a[i]-x[cnt]-y[cnt];
		}
		else if (i>=2 && a[i]+a[i-1]>x[cnt]+y[cnt])
		{
			m=m+a[i]+a[i-1]-x[cnt]-y[cnt];
			i--;
		}
	}
	cout<<ret;
	return 0; 
}
