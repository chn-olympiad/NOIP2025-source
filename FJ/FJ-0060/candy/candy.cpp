#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll v[200000],mi=99999999999999,m,ans;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll x,y;
	int n;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>v[i]>>y;
		mi=min(mi,v[i]+y);
	}
	sort(v+1,v+1+n);
	for(int i=0;i<=n;i++)
	  if(m>=v[i])
	  {
	    m-=v[i];
	    x=m/mi;
	    ans=max(ans,i+x*2);
	  }
	  else
	    break;
	cout<<ans<<endl;
	return 0;
}

