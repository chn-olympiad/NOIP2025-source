#include <bits/stdc++.h>
using namespace std;
bool flag=0;
long long n,m,pos,ans=0,minn=INT_MAX;
double x[100005],y[100005];
struct node{
	double money;
	long long p;
	bool f;
}arr[100005];
bool cmp(node a,node b)
{
	return a.money<b.money;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		arr[++pos].money=x[i]; 
		arr[pos].f=0;
		arr[pos].p=i;
		arr[++pos].money=(x[i]+y[i])/2;
		arr[pos].f=1;
	}
	sort(arr+1,arr+pos+1,cmp);
	while(m)
	{
		for(int i = 1;i<=pos;i++)
		{
			if(arr[i].money==0)continue;
			if(arr[i].f==0)
			{
				if(arr[i].money>m)
				{
					flag=1;
					break;
				} 
				ans+=1;
				m-=arr[i].money;
				arr[i].money=0;
				minn=min(minn,(long long)(y[arr[i].p]));
				break;
			}
			else
			{
				if(arr[i].money*2>m)continue;
				ans+=2;
				m-=arr[i].money*2;
				break;
			}
		} 
		if(flag)break;
	}
	for(int i = 1;i<=pos;i++)
	{
		if(arr[i].f==0&&arr[i].money!=0)
		{
			minn=min(minn,(long long)arr[i].money);
		}
		else if(arr[i].f==0&&arr[i].money==0)
		{
			minn=min(minn,(long long)y[arr[i].p]);
		}
	}
	if(minn<=m)ans++;
	cout<<ans;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
