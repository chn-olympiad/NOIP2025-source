#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M = 1e5+5;
const unsigned ll N = pow(2,64);
ll n,q,a[M];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		a[i] += a[i-1];
	}
	cin>>q;
	while(q--)
	{
		int l,r;
		ll s = 0; 
		cin>>l>>r;
		for(int i=1;i<=n;i++)
		{
			ll mx = -1e10;
			for(int len=l;len<=r;len++)
				for(int x=i-len+1;x<=i;x++)
				{
					int y = x+len-1;
					if(x>=1 && y<=n) mx = max(mx,a[y]-a[x-1]);
				}
			s ^= i*mx;
		}
		if(s < 0) cout<<s+N+1<<endl;
		else cout<<s%N<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0; 
}
