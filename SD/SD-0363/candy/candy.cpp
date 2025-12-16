#include<bits/stdc++.h>
using namespace std;
int a[100010][4];
int b[100010];
long long m,ans=0,sum=0;
int n,minn=2000000000,min_=1000000000;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
//	cout<<n/2+n%2;
	int x,y;
	for(int i=1;i<=n;i++)
	{
		cin>>x>>y;
		a[i][1]=x;
		b[i]=x;
		a[i][2]=y;
		a[i][3]=x+y;
		minn=min(minn,a[i][3]);
		if(minn==a[i][3])
		{
			if(min_>max(x,y))
			{
				min_=max(x,y);
			}
		}
	} 
	sort(b,b+n+1);
//	cout<<b[0];
	for(int i=0;i<=n;i++)
	{
		sum=i;
//		cout<<"*"<<b[i]<<endl;
//		cout<<"%"<<i<<endl;
		m-=b[i];
		sum+=(m/minn)*2;
		if(m%minn>=min_)
		{
			sum++;
		}
//		cout<<sum<<endl;
		ans=max(sum,ans);
	}
//	for(int i=1;i<=n;i++)
//	{
//		cout<<b[i]<<" ";
//		cout<<a[i][1]<<" "<<a[i][2]<<" "<<a[i][3]<<endl;
//	}
//	cout<<minn<<" "<<min_<<endl;
	cout<<ans;
	return 0;
}
