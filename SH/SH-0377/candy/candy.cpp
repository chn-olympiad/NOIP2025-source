#include<bits/stdc++.h>
using namespace std;
#define N 100005
pair<int,int> p[N];
int n;
long long m;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int mn2=2e9,mn1=1e9;
	cin>>n>>m;
	for(int i=1;i<=n;++i)
	{
		cin>>p[i].first>>p[i].second;
		if(p[i].first+p[i].second<mn2) mn2=p[i].first+p[i].second;
	}
	sort(p+1,p+1+n);
	long long ans=0;
	for(int i=1;i<=n;++i)
	{
		if(p[i].first*2>=mn2)
		{
			if(p[i].first<mn1) mn1=p[i].first;
			break;
		}
		ans++;
		m-=p[i].first;
		if(p[i].second<mn1) mn1=p[i].second;
	}
	ans+=m/mn2*2;
	if(m%mn2>=mn1) ans++;
	cout<<ans;
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
