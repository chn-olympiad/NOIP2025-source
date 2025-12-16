#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
#define ll long long
ll n,a[N],m,b,s[N],ans,mx; 
int main() 
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;mx=m+1;a[n+1]=m+1;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b;
		mx=min(a[i]+b,mx);
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++)
	{
		s[i]=s[i-1]+a[i];
		if(a[i]+a[i+1]>mx)
		{
			ans=(m-s[i-1])/mx*2+i-1;
			m=(m-s[i-1])%mx;
			if(m>=a[i]) ans++;
			break;
		}
	}
	cout<<ans;
	return 0;
}
