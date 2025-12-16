#include<bits/stdc++.h>
using namespace std;
const int N=1e6+10;
long long a[N],mi,ans,n,m,sum,x,y; 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		if(!mi) mi=x+y;
		else mi=min(mi,x+y);
		a[i]=x;
	}
	sort(a+1,a+1+n);
	for(int i=0;i<=n;i++) 
	{
		sum+=a[i];
		ans=max(ans,(m-sum)/mi*2+i);
	}
	cout<<ans;
	return 0;
}
