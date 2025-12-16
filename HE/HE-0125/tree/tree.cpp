//!noip@Nov29,2025:dream 
#include<bits/stdc++.h>
using namespace std;
int t,n,m,ans;
//void dfs(int x,int fu)
//{
//	js[x]=0;
//	if(v[x].size()==0)
//	{
//		if(fzs[fu]==0)
//		{
//			ans+=1;
//		}
//		js[x]=fzs[fu];
//		fzs[fu]++;
//		return ;
//	}
//	for(int i=0;i<v[x].size();i++)
//	{
//		int to=v[x][i];
//		dfs(to,x);
//		js[x]=max(js[x],js[to]+1);
//	}
//	ans=ans+js[x]+1;
//}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		ans=0;
		ans=n+1;
		//dfs(1,0);
		cout<<ans<<'\n';
	}
	//cout<<"freopen! ³õÊ¼»¯£¡£¡";
	return 0;
}
