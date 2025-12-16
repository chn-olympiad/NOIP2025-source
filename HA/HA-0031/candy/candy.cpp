#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e5+10;
int n,m,sum,rest,minn,ans,hve[maxn];
pair<int,int> p[maxn];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>p[i].first>>p[i].second;
		hve[i]=p[i].first+p[i].second; 
		sum+=p[i].first;
	}
	sort(hve+1,hve+n+1);
	sort(p+1,p+n+1);
	minn=hve[1];
	sum=min(sum,m);
	rest=m-sum;
	for (int i=1;i<=n;i++)
	{
		if (rest<1) break;
		ans+=(rest/hve[i])*2;
		rest%=hve[i];
	}
	rest=max(0ll,rest);
	sum+=rest;
	p[n+1]={0,0};
	for (int i=1;i<=n;i++)
	{
		if (sum<=0) break;
		if (p[i].first+p[i+1].first<=minn)
		{
			ans++;
			sum-=p[i].first;
		}
		else{
			ans+=2*(sum/(minn));
			sum%=minn;
			ans+=sum/p[i].first;
			sum%=p[i].first;
			break;
		}
	}
	if (sum>0) ans+=sum/minn;
	cout<<ans<<"\n";
	return 0;
} 

