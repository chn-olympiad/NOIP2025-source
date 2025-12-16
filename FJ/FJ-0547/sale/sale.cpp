#include<bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
using namespace std;
const int N=10001;
vector<int>wss[3];
vector<pair<double,int>>b;
int n,m,a[500001],w[500001],s1[500001],s2[500001],ans;
bool cmp(pair<double,int> x,pair<double,int> y)
{
	if(x.first!=y.first)
	{
		return x>y;
	}
	if(a[x.second]!=a[y.second])
	{
		return a[x.second]>a[y.second];
	}
	return x.second<y.second;
}
bool cmp2(int x,int y)
{
	return x>y;
}
void dfs(int k)
{
	if(k>n)
	{
		b.clear();
		wss[1].clear();
		wss[2].clear();
		for(int i=1;i<=n;i++)
		{
//			cout<<a[i]<<"/"<<w[i]<<'\n';
			b.push_back(make_pair(1.0*a[i]/w[i],i));
			wss[w[i]].push_back(a[i]);
		}
		sort(b.begin(),b.end(),cmp);
		sort(wss[1].begin(),wss[1].end(),cmp2);
		sort(wss[2].begin(),wss[2].end(),cmp2);
		for(int i=0;i<wss[1].size();i++)
		{
			s1[i+1]=s1[i]+wss[1][i];
		}
		for(int i=0;i<wss[2].size();i++)
		{
			s2[i+1]=s2[i]+wss[2][i];
		}
		int res=0,r=min(m/2,(int)wss[2].size());
		for(int i=0;i<=min((int)wss[1].size(),m);i++)
		{
			while(r*2+i>m)
			{
				r--;
			}
			res=max(res,s1[i]+s2[r]);
		}
		int res2=0,mm=m;
//		for(int i=1;i<=n;i++)
//		{
//			cout<<w[i]<<' ';
//		}
//		cout<<'\n';
//		for(int i=0;i<n;i++)
//		{
//			cout<<b[i].first<<'-'<<b[i].second<<' ';
//		}
		for(int i=1;i<=n;i++)
		{
			if(mm<w[b[i-1].second])
			{
				continue;
			}
			mm-=w[b[i-1].second];
			res2+=a[b[i-1].second];
		}
//		cout<<'\n'<< res2<<'\n';
//		cout<<res<<'\n'<<'\n';
		if(res2>=res)
		{
			ans++;
		}
		return;
	}
	w[k]=1;
	dfs(k+1);
	w[k]=2;
	dfs(k+1);
}
//0 1
//5 8
//220765287 220765287 385102324 274559302 441530574

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	cin>>T;
	cin>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		ans=0;
		dfs(1);
		cout<<ans<<'\n';
	}
}
