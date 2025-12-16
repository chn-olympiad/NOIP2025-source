#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x[100005],y,k=1e18,ans;
ll i;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>x[i]>>y;
		k=min(k,x[i]+y);
	}
	sort(x+1,x+n+1);
	y=0;
	for(i=1;i<=n;i++)
	{
		if(m>=x[i])
		{
			m-=x[i];
			y++;
		}
		else break;
	}
	y=y+m/k*2;
	m%=k;
	i--;
	ans=max(ans,y);
	for(;i>0;i--)
	{
		m+=x[i];
		y--;
		y=y+m/k*2;
		m%=k;
		ans=max(ans,y);
	}
	cout<<ans;
	return 0;
} 
