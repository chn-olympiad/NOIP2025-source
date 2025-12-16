#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
const ll N=1e5+8;
ll n,m,x[N],y,minn=2e9+8,rec,qz[N],ans=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(ll i=1;i<=n;i++) 
	{
		cin>>x[i]>>y;
		minn=min(minn,x[i]+y);
	}
	sort(x+1,x+n+1);
	for(ll i=1;i<=n;i++) qz[i]=qz[i-1]+x[i];
	
	for(ll i=max(1ll*0,(m-qz[n])/minn);i<=m/minn;i++)
	{
		ans=max(ans,i*2+max(upper_bound(qz,qz+n+1,m-minn*i)-qz-1,1ll*0));
	}
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
 } 
