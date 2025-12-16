#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int p[N];
long long ma[N];
vector<int>s[N];
long long sum;
void dfs(int k)
{
	int so=s[k].size();
	if(so==0)
	{
		ma[k]=ma[p[k]];
		ma[p[k]]++;
		if(ma[k]==0) sum++; 
//		cout<<k<<": "<<ma[k]<<'\n';
		return ;
	}
	for(int i=0;i<so;i++)
	{
		dfs(s[k][i]);
	}
	sum+=(ma[k]+1);
//	cout<<k<<": "<<ma[k]<<'\n';
	if(ma[k]>=ma[p[k]])
	{
		if(k!=1)ma[p[k]]=ma[k]+1;
	}
	return ;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--)
	{
		int n,m;
		cin>>n>>m;
		p[1]=1;
		sum=0;
		fill(ma,ma+1+n,0);
		for(int i=1;i<=n;i++) s[i].clear();
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			s[p[i]].push_back(i);
		}
		dfs(1);
		cout<<sum<<'\n';
	}
	return 0;
}