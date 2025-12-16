#include<iostream>//+dp 
#include<cstdio>
#include<queue>
using namespace std;
#define ll long long
#define pr pair<long long,int>
priority_queue<pr,vector<pr>,greater<pr > >q;
struct node
{
	ll lx,ly;
}tr[100010];
int dp[100010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,i,j;
	ll minn=1000000000000000001;
	cin>>n>>m;
	int yn=1;
	for(i=1;i<=n;i++)
	{
		scanf("%d%d",&tr[i].lx,&tr[i].ly);
		if(tr[i].lx<tr[i].ly);
		yn=0;
		//cin>>tr[i].lx>>tr[i].ly;
		minn=min(minn,tr[i].lx+tr[i].ly);
		q.push(make_pair(tr[i].lx,i));
	}
	if(n<1000&&m<1000)
	{
		for(i=1;i<=n;i++)
		{
			for(j=tr[i].lx+tr[i].ly;j<=m;j++)
			{
				dp[j]=max(dp[j],dp[j-tr[i].lx-tr[i].ly]+2);
			}
			for(j=m;j>=tr[i].lx;j--)
			{
				dp[j]=max(dp[j],dp[j-tr[i].lx]+1);
			}
		}
		cout<<dp[m]<<endl;
		return 0;
	}
	if(n<=1000&&m<=10000&&yn==0)
	{
		for(i=1;i<=n;i++)
		{
			for(j=tr[i].lx+tr[i].ly;j<=m;j++)
			{
				dp[j]=max(dp[j],dp[j-tr[i].lx-tr[i].ly]+2);
			}
			for(j=m;j>=tr[i].lx;j--)
			{
				dp[j]=max(dp[j],dp[j-tr[i].lx]+1);
			}
		}
		cout<<dp[m]<<endl;
		return 0;
	}
	ll sum=0;
	while(!q.empty()&&q.top().first*2<minn)
	{
		pr nw=q.top();
		q.pop();
		q.push(make_pair(tr[nw.second].ly,nw.second));
		sum++;
		m-=nw.first;
	}
//	cout<<m<<" "<<sum<<endl;
	sum+=m/minn*2;
	m=m-(m/minn)*minn;
//	cout<<sum<<endl;
//	cout<<m<<endl;
	while(m>0)
	{
		if(q.empty())break;
		int lq=q.top().first;
	//	cout<<lq;
		if(m>=lq)
		{
//			cout<<lq<<";";
			m-=lq;
			q.pop();
			sum++;
		}
		else break;
	}
	cout<<sum;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
