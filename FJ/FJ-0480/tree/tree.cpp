#include<bits/stdc++.h>
using namespace std;
int n,m;
int p[8010];
vector<int>a[8010];
int quan[8010];

int summ=0;
int dfs_calc_leq7(int x)
{
	
//	cout<<x<<endl;
//	system("pause");
	int now=(1<<quan[x]);
	for(auto it:a[x])
		now|=dfs_calc_leq7(it);
//	if(quan[1]==3&&quan[2]==2&&quan[3]==0&&quan[4]==0&&quan[5]==1) cout<<now<<endl;
	for(int i=0;i<7;i++)
		if(!(now&(1<<i)))
		{
			summ+=i;
//			if(quan[1]==3&&quan[2]==2&&quan[3]==0&&quan[4]==0&&quan[5]==1) cout<<x<<" "<<i<<endl;
			return now;
		}
	summ+=7;
	return now;
}
int anss=0;

void dfs_leq7(int x)
{
	if(x>n)
	{
		bool bad=true;
		for(int i=1;i<=n;i++)
			bad&=(quan[i]>0);
		if(bad) return;
//		for(int i=1;i<=n;i++) cout<<quan[i]<<" ";
//		cout<<endl;
		summ=0;
		dfs_calc_leq7(1);
		anss=max(anss,summ);
		return;
	}
	for(int i=0;i<n;i++)
		quan[x]=i,dfs_leq7(x+1);
}

main()
{
	ifstream cin("tree.in",ios::in);
	ofstream cout("tree.out",ios::out);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) a[i].clear();
		for(int i=2;i<=n;i++) cin>>p[i],a[p[i]].push_back(i);
		
		if(n<=7)
		{
			dfs_leq7(1);
			cout<<anss<<endl;
		}
	}
}

