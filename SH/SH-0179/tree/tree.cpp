#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring> 
using namespace std;
typedef long long ll;
const ll N=8e3+8;
ll t,n,m,inq[N],alt[N],id=0,temp,mx,res=0;
struct node
{
	int fa,num;
}tree[N];


vector<int> mp[N];

void search(int k)
{
	for(int i=0;i<mp[k].size();i++) search(mp[k][i]);
	alt[tree[k].fa]+=(++alt[k]);
}

void dfs(int k)
{
	//cout<<k<<" "<<ans<<endl;
	if(k==1)
	{
		mx=0;temp=0;
		for(int i=0;i<mp[k].size();i++)
		{
			if(alt[mp[k][i]]>=mx)
			{
				mx=alt[mp[k][i]];
			}
			if(alt[mp[k][i]]==1) res+=1;
			else res+=(alt[mp[k][i]]+1);
		}
		res+=(mx+1);
	}

}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie(0);cout.tie(0);

	cin>>t;
	while(t--)
	{
		res=0;
		memset(inq,0,sizeof inq);
		memset(alt,0,sizeof alt);
		for(int i=1;i<=n;i++) mp[i].clear();
		
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>tree[i].fa;inq[tree[i].fa]++;
			mp[tree[i].fa].push_back(i);
		}
		search(1);
		dfs(1);
		cout<<res<<endl;
		
		
	}
	
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
 } 
