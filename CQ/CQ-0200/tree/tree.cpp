#include<bits/stdc++.h>
#define int long long
using namespace std;
int n,m,ans;
const int N=5e3+5;
int tt;
vector<int> son[N];
int num[N];
int p[N],d[N];
void dfs(int x,int fa){
	int len=son[x].size();
	d[x]=d[fa]+1;
	for(int i=0;i<len;i++)
		dfs(son[x][i],x);
	num[x]++;
	num[fa]+=num[x];
}
void ffs(int x,int fa){
	int len=son[x].size();
	if(d[x]==0){
		for(int i=0;i<len;i++){
			ffs(son[x][i],x);
			p[x]=max(p[son[x][i]]+1,p[x]);
		}
		ans+=p[x];
	}
	else{
	//	cout<<len<<"-"<<num[x]<<"-"<<x<<endl;
		p[x]=num[x];
		ans+=num[x];
		if(len)
			ans++;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>tt;
	while(tt--){
		ans=0;
		memset(son,0,sizeof(son));
		memset(num,0,sizeof(num));
		memset(p,0,sizeof(p));
		memset(d,0,sizeof(d));		
		d[0]=-1;
		
		cin>>n>>m;
		for(int i=1;i<n;i++){
			int v;
			cin>>v;
			son[v].push_back(i+1);
		}
		dfs(1,0);
		ffs(1,0);
		cout<<ans<<endl;
	}
	return 0;
}
/*
1
5 2
1 1 2 2

*/
