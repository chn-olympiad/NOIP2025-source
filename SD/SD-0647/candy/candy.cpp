#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
long long x[N];
long long y[N];
long long ans;
int n;
long long m;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		y[i]=y[i]+x[i];
	}
	sort(x+1,x+n+1);
	sort(y+1,y+n+1);
	int t=y[1];
	long long res=0;
	for(int i=0;i<=n;i++)
	{
		res+=x[i];
		if(res>m) break;
		ans=max(ans,(m-res)/t*2+i);
	}
	cout<<ans<<endl;
	return 0;
}

