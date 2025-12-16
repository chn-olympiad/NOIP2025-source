#include <bits/stdc++.h>
#define endl '\n'
using namespace std;
long long n,m,x,y,ans=0,sum=0,a[100005],b[100005]; 
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i]=x,b[i]=x+y;
	}
	sort(a+1,a+1+n),sort(b+1,b+1+n);
	ans=2*(m/b[1]);
	for(long long i=1;i<=n;i++)
	{
		sum+=a[i];
		if(m>=sum)
		{
			ans=max(ans,i+2*((m-sum)/b[1]));
		}
		else
		{
			break;
		}	
	}
	cout<<ans<<endl;
	return 0;
}
