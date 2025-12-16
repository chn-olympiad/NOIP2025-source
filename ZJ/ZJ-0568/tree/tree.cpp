#include<bits/stdc++.h>
#define int long long
using namespace std;
int val[43],ans,res,sum[43],an[43],tmp[43];
vector<int> v[43];
int t,n,m,l,f[43],in[43];
void calc(int x)
{
	for(int y:v[x])
		calc(y);
	for(int i=1;i<=n;i++)
	{
		
	}
		
	tmp[val[x]]++;
	int i=0;
	for(;i<=n;i++)
		if(!sum[i])
			break;
//	tmp[x]=i;
	res+=i;
	return;
}
void dfs(int x)
{
	if(x>n)
	{
		memset(sum,0,sizeof sum);
		res=0;
		calc(1);
		if(ans<res)
		{
			ans=res;
//			for(int i=1;i<=n;i++)
//				an[i]=tmp[i];
		}
//		ans=max(ans,res);
		return;
	}
	for(int i=0;i<=n;i++)//
	{
		val[x]=i;
		dfs(x+1);
	}
}
signed main()
{
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
//	ios::sync_with_stdio(0);
//	cin.tie(0);
//	cout.tie(0);
	cin>>t;
	while(t--)
	{
		ans=res=0;
		for(int i=1;i<=n;i++)
		{
			v[i].clear();
			in[i]=0;
		}
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];//你猜为什么分别表示每个结点的父亲结点？
			v[f[i]].push_back(i);
			in[f[i]]++;	
		}
//		for(int i=1;i<=n;i++)
//			if(!in[i])
//				sum[f[i]]++;
//		for(int i=1;i<=n;i++)
//			if(sum[i])
//				tr.push_back(i);
//		for(int t:tr)
//			cout<<t<<' '<<sum[t]<<'\n';
//		l=tr.size();
		dfs(1);
		for(int i=1;i<=n;i++)
			cout<<an[i]<<' ';
		cout<<ans<<'\n';
	}
	return 0;
}
/*
//freopen froepen <bits\stdc++.h>

chzxlfw AK IOI!!!!!! 建议去搜chzxlfw词条。
chzxlfw是谁？我不记得了...

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/