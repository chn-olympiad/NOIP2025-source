#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 100000;
int n,m,t,ans,add[N+100],x[N+100];

signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	 
	cin>>n>>m;
	for(int i=1,a,b;i<=n;i++)
	{
		cin>>a>>b;
		add[i] = a+b;
		x[i] = a;
	}
		
	sort(add+1,add+1+n);
	sort(x+1,x+1+n);
	
	ans += (int)(m/add[1])*2;
	m %= add[1];
	
	int s=0,mx=0,cnt;
	for(int i=1;i<=n;i++)
	{
		s += x[i];
		
		cnt = (s-m)/add[1];
		if((s-m)%add[1]!=0 && s-m>=0)
			cnt++;
			
		mx = max(mx,i-cnt*2);
	}
	cout<<ans+mx;
	return 0; 
} 
