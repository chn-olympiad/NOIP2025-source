#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,a[N];
long long m;
bool bj[N];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int min1=2e9+5;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		int y;
		cin>>y;
		min1=min(min1,y+a[i]);
	}
	sort(a+1,a+1+n);
	//cout<<min1<<" "
	long long ans=0;
	ans=m/min1*2;
//	m-=m/min1*min1;
//	long long sum=0;
	for(int i=1;i<=n;i++)
	{
	/*	if(a[i]*2<min1&&a[i+1]*2<min1)
		{
			if(a[i]+a[i+1]>m) break;
			m-=a[i]+a[i+1];
			bj[i]=bj[i+1]=1;
			ans+=2;
			i++;
		}
		else break;*/
	/*	if(a[i]*2<min1)
		{
			if(a[i]>m) break;
			m-=a[i];
			ans++;
			bj[i]=1;
		}
		else break;*/
		if(m<a[i]) break;
		m-=a[i];
		ans=max(ans,m/min1*2+i);
	}
	cout<<ans;
	return 0;	
} 
