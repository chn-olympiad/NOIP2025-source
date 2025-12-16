#include<bits/stdc++.h>
using namespace std;
int n,m,a,t,y[8010],sum,s;
vector<int> x[8010];
void dg(int now)
{
	int ma=0;
	if(x[now].size()==0) y[now]=0;
	for(int i=0;i<x[now].size();i++)
	{
		dg(x[now][i]);
		ma=max(ma,y[x[now][i]]);
	}
	for(int i=0;i<x[now].size();i++) sum+=y[now];
	sum++;
	y[now]=ma+x[now].size();
	
}
int main()
{
	freopen("tree","r",stdin);
	freopen("tree","w",stdout);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;sum=0;
		memset(x,0,sizeof(x));
		for(int i=2;i<=n;i++)
		cin>>a,x[a].push_back(i);
		dg(1);sum+=y[1];
		cout<<sum<<"\n";
	}
	return 0;
 } 
