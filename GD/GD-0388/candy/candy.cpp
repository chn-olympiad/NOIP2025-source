#include<bits/stdc++.h>
using namespace std;
long long n,m,dp[2][10005][2],ans=0;
struct node{
	int x,y,id;
}sug[100005];
bool cmp(node a,node b)
{
	return a.x<b.x;
}
bool cmp2(node a,node b)
{
	return a.x+a.y<b.x+b.y;
}
void solve()
{
	sort(sug+1,sug+n+1,cmp);
	ans+=m/sug[1].x;
	cout<<ans;
	return ;
}
void Paco()
{
	sort(sug+1,sug+n+1,cmp2);
	ans=m/(sug[1].x+sug[1].y);
	if(m%(sug[1].x+sug[1].y)>=sug[1].x)ans++;
	long long mem=sug[1].x+sug[1].y,memid=sug[1].id,memx=sug[1].x;
	long long res=0,cnt=0;
	sort(sug+1,sug+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(sug[i].id==memid)continue;
		res+=sug[i].x;
		cnt++;
		if(res>mem)break;
		if((m-res)%mem>=memx)
		{
			if((m-res)/mem+cnt+1>ans)ans=(m-res)/mem+cnt+1;
		}
		else 
		{
			if((m-res)/mem+cnt>ans)ans=(m-res)/mem+cnt+1;
		}
	}
	cout<<ans;
	return ;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag=0;
	for(int i=1;i<=n;i++){
		cin>>sug[i].x>>sug[i].y;
		sug[i].id=i;
		if(sug[i].x!=sug[i].y)flag=1;
	}
	if(!flag)
	{
		solve();
		return 0;
	}
	if(m<=10000){
		for(int i=0;i<=m;i++)dp[0][i][0]=dp[0][i][1]=dp[1][i][0]=dp[1][i][1]=-1;
		dp[0][0][0]=0;
		for(int i=1;i<=n;i++)
		{
			for(int j=0;j<=m;j++)
			{
				dp[1][j][0]=max(dp[1][j][0],dp[0][j][0]);
				dp[1][j][0]=max(dp[1][j][0],dp[0][j][1]);
				if(j>=sug[i].x)
				{
					if(dp[1][j-sug[i].x][1]>-1)dp[1][j][0]=max(dp[1][j][0],dp[1][j-sug[i].x][1]+1);
					if(dp[0][j-sug[i].x][1]>-1)dp[1][j][0]=max(dp[1][j][0],dp[0][j-sug[i].x][1]+1);
					if(dp[0][j-sug[i].x][0]>-1)dp[1][j][0]=max(dp[1][j][0],dp[0][j-sug[i].x][0]+1);
				}
				if(j>=sug[i].y){
					if(dp[1][j-sug[i].y][0]>-1)dp[1][j][1]=max(dp[1][j][1],dp[1][j-sug[i].y][0]+1);
				}
			}
			for(int j=0;j<=m;j++){
				dp[0][j][0]=max(dp[1][j][0],dp[0][j][0]),dp[0][j][1]=(dp[1][j][1],dp[0][j][1]);
				dp[1][j][0]=dp[1][j][1]=-1;
				//ans=max(ans,max(dp[0][j][0],dp[0][j][1]));
				//cout<<dp[0][j][0]<<' '<<dp[0][j][1]<<endl;
			}
			//cout<<endl;
		}
		//for(int i=1;i<=m;i++)cout<<dp[0][i][0]<<' '<<dp[0][i][1]<<endl;
		for(int i=0;i<=m;i++)ans=max(ans,max(dp[0][i][0],dp[0][i][1]));
		cout<<ans;
		return 0;
	}
	Paco();
	return 0;
}
