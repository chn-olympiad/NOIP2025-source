#include<bits/stdc++.h>

using namespace std;

int n,m;
int nc[8005];
int v[8005];
int fa[8005];
int cnt[8005];
int flg[8005];
long long ans;
queue<int> lf;
vector<int> tr[8005];

void init()
{
	ans=0;
	while(!lf.empty())
		lf.pop();
	for(int i=0;i<=n;i++)
	{
		nc[i]=0;
		v[i]=0;
		fa[i]=0;
		cnt[i]=0;
		flg[i]=0;
		tr[i].clear();
	}
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	int tt;
	cin>>tt;
	for(int ii=1;ii<=tt;ii++)
	{
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			nc[fa[i]]++;
			tr[fa[i]].push_back(i);
		}
//		for(int i=1;i<=n;i++)
//		{
//			cout<<i<<' '<<nc[i]<<endl;
//			for(int j=0;j<tr[i].size();j++)
//			{
//				cout<<tr[i][j]<<' ';
//			}
//			cout<<'\n';
//		}
		for(int i=1;i<=n;i++)
		{
			if(nc[i]==0&&flg[i]==0)
			{
				//cout<<i<<' '<<fa[i]<<'\n';
				int cntt=0;
				for(int j=0;j<tr[fa[i]].size();j++)
				{
					if(nc[tr[fa[i]][j]]==0)
					{
						v[tr[fa[i]][j]]=cntt;
						cntt++;
						lf.push(tr[fa[i]][j]);
						//cout<<tr[fa[i]][j]<<' ';
						flg[tr[fa[i]][j]]=1;
					}
					
				}
				//cout<<'\n';
			}
		}
		int t;
//		for(int i=1;i<=n;i++)
//		{
//			cout<<nc[i]<<'\n';
//		}
		while(!lf.empty())
		{
			t=lf.front();
			//cout<<t<<' '<<v[t]<<' '<<ans<<'\n';
			lf.pop();
			if(flg[t]==1)
			{
				if(v[t]==0)
				{
					ans+=1;
				}
			}
			else
			{
				ans+=(v[t]+1);
			}
			nc[fa[t]]--;
			if(nc[fa[t]]==0)
			{
				int maxx=0;
				for(int i=0;i<tr[fa[t]].size();i++)
				{
					maxx=max(maxx,v[tr[fa[t]][i]]);
				}
				v[fa[t]]=maxx+1;
				lf.push(fa[t]);
			}
		}
		cout<<ans<<'\n';
	}
}
