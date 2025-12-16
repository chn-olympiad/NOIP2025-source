#include<bits/stdc++.h>
using namespace std;
int n,m,t,ma,ans,sz[8005];
vector<int> v[8005];
void dfsz(int id)
{
	sz[id]=1;
	for(int i=0;i<v[id].size();i++)
	{
		int son=v[id][i];
		dfsz(son);
		sz[id]+=sz[son];
	}
	return;
}
int i,j,x;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(i=2;i<=n;i++)
		{
			cin>>x;
			v[x].push_back(i);
		}
		if(m==2)
		{
			dfsz(1);
			ans=ma=0;
			for(i=1;i<v[1].size();i++) if(sz[v[1][i]]>sz[v[1][ma]]) ma=i;
			for(i=0;i<v[1].size();i++)
			{
				if(ma==i) ans=ans+2+sz[v[1][i]]*2;
				else ans=ans+(sz[v[1][i]]>1)+sz[v[1][i]];
			}
			cout<<ans<<"\n";
			for(i=1;i<=n;i++) sz[i]=0;
			for(i=1;i<=n;i++) vector<int>().swap(v[i]);
			continue;
		}
		for(i=1;i<=n;i++) vector<int>().swap(v[i]);
	}
	return 0;
} 
