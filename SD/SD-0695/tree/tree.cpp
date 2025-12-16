#include<bits/stdc++.h>
using namespace std;
int t,n,m,ans=0;
vector<int> a[8005];
int p[8005];
struct js
{
	bool bj[55];
};
int sum=0;
js dfss(int x)
{
	js res;
	for(int i=0;i<=n;i++)
		res.bj[i]=0;
	res.bj[p[x]]=1;
	for(int i=0;i<a[x].size();i++)
	{
		js op=dfss(a[x][i]);
		for(int j=0;j<n;j++)
			res.bj[j]|=op.bj[j];
	}
	int opp=0;
	for(int j=0;j<=n;j++)
		if(!res.bj[j])
		{
			opp=j;
			break;
		}
	sum+=opp;
	return res;
}
int check()
{
	sum=0;
	dfss(1);
	return sum;
}
void dfs(int x)
{
//	cout<<x<<" "; 
	if(x==n+1)
	{
	//	for(int i=1;i<=n;i++) cout<<p[x]<<" ";
	//	cout<<"\n";
	//	return ;
		ans=max(ans,check());
		return ;
	}
	for(int i=0;i<n;i++)
	{
		p[x]=i;
		dfs(x+1);
	}
}
int sp=0;
int dfsk(int x,int y)
{
	int s=1;
	for(int i=0;i<a[x].size();i++)
	{
		s+=dfsk(a[x][i],y+s-1);
	}
	sp+=(y+s)*(y==0);
	//cout<<x<<" "<<y<<" "<<s<<" "<<sp<<"\n"; 
	return s;
}

int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			int p;
			cin>>p;
			a[p].push_back(i);
		}
		if(n<=7)
		{
			dfs(1);
		 } 
		else
		{
			sp=0;
			dfsk(1,0);
			ans=sp;
		}
		for(int i=1;i<=n;i++) a[i].clear();
		cout<<ans<<"\n";
	}
	return 0;
}
