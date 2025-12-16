#include<bits/stdc++.h>
using namespace std;
const int Maxn=1e5+10;

int n,x[Maxn],y[Maxn],cnt[Maxn],ans=-1,minn=INT_MAX;
long long m;
bool f=1;

void dfs(int num,int sum)
{
	if(sum>m)
	{
		ans=max(ans,num-1);
		return;
	}
	if(sum==m)
	{
		ans=max(ans,num);
		//cout<<"="<<' '<<num<<'\n';
		return;
	}
	bool flag=0;
	for(int i=1;i<=n;i++)
		if((cnt[i]+1)%2==1)
		{
			cnt[i]++;
			flag=1;
			//cout<<num+1<<' '<<sum+x[i]<<'\n';
			dfs(num+1,sum+x[i]);
			cnt[i]--;
		}
		else
		{
			cnt[i]++;
			flag=1;
			//cout<<num+1<<' '<<sum+y[i]<<'\n';
			dfs(num+1,sum+y[i]);
			cnt[i]--;
		}
	if(!flag)
	{
		ans=max(ans,num);
		return;
	}
	return;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		if(x[i]!=y[i])
			f=0;
	}
	if(f)
	{
		for(int i=1;i<=n;i++)
			if(x[i]<minn)
				minn=x[i];
		cout<<(m-m%minn)/minn;
		return 0;
	}
	dfs(0,0);
	cout<<ans;
	return 0;
}
