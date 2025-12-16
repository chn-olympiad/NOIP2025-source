#include<bits/stdc++.h>
using namespace std;
long long n,m,x[100005],x1[100005],y[100005],ans,fh[100005],fl[100005],num;
bool cmp(int a,int b)
{
	return a<b;
}
int main()
{
	freopen("candy.in.txt","r",stdin);
	freopen("candy.out.txt","w",stdout);
	bool flag=true;
	int min=999999;
	cin>>n>>m;
	for (int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		x1[i]=x[i];
		fh[i]=x[i]+y[i];
		if (fh[i]<min)
		{
			min=fh[i];
			num=i;
		}
		if (x[i] != y[i])
		{
			flag=false;
		}
	}
	if (flag)
	{
		sort(x+1,x+n+1,cmp);
		ans=m/x[1];
		cout<<ans;
		return 0;
	}
	else if(n==1)
	{
		int f=0;
		while (m>0)
		{
			if (f==0)
			{
				if (m>=x[1])
					m-=x[1];
					ans+=1;
					f=1;
			}
			else
			{
				if (m>=y[1])
					m-=y[1];
					ans+=1;
					f=0;
			}
		}
		cout<<ans;
		return 0;
	}
	else
	{
		long long ans1=0,m1=m;
		sort(x1+1,x1+1+n,cmp);
		m-=x1[1];
		ans+=1;
		ans+=2*(m/min);
		m-=min*(ans-1)/2;
		if (m>=x[num])
		{
			m-=x[num];
			fl[num]=1;
			ans+=1;
		}
		sort(x+1,x+n+1,cmp);
		if (m>=x[2])
			ans+=1;
			
		ans1+=2*(m1/min);
		m1-=min*ans1/2;
		if (m1>=x[1])
			ans1+=1;
		cout<<max(ans,ans1);
	}
	return 0;
}
