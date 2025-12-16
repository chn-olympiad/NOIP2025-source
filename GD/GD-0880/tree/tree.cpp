#include<bits/stdc++.h>
using namespace std;
struct node{
	vector<int>kid;
	int v;
}father[10086];
int t,n,m,ans;
int p[14332];
int chu[10086];
int dep[10086];
int tree[10086];
int de(int w)
{
	if(w==1)return 0;
	return de(p[w])+1;
}
int next(int w)
{
	if(chu[w]!=1)return w;
	else return next(father[w].kid.front());
}
void dfs(int w)
{
	ans+=chu[w]*dep[w];
	if(!chu[w])return;
	dfs(next(w));
}
int lll(int w)
{
	int z=0;
	for(;;)
	{
		if(chu[w]!=1||tree[w])break;
		tree[w]=1;
		z++;
		w=p[w];
		if(w==0)break;
	}
	ans+=(z+1)/2*z;
	return z;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--)
	{
		ans=0;
		memset(tree,0,sizeof(tree));
		memset(chu,0,sizeof(chu));
		memset(father,0,sizeof(father));
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
		cin>>p[i];
		father[p[i]].kid.push_back(i);
		chu[p[i]]++;	
		}
		for(int i=1;i<=n;i++)dep[i]=de(i);
		bool mm=0;
		for(int i=1;i<=n;i++)
		{		
			if(lll(i)==n){
			cout<<ans<<endl;
			mm=1;
			break;	
			}
		}
		if(mm)continue;
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
 } 
