#include<bits/stdc++.h>
using namespace std;
#define ll long long 
#define fir first
#define sec second
#define pii pair<int,int>
const int N=8e3+7;
const int inf=0x3f3f3f3f;
const int mod=1e9+7;

void inputtt(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
}

inline int read(){
	int r=0,w=1;
	char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')w=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		r=10*r+c-'0';
		c=getchar();
	}
	return r*w;
} 

int n,m;
vector<vector<int>> g;
int a[N];
int fa[N];
int dp[N];
int res=0,ans=0;

set<int> dfs2(int x){
	
	set<int> temp;
	dp[x]=0;
	temp.insert(a[x]);
	
	for(auto v:g[x]){
		set<int> gett=dfs2(v);
		
		
		for(auto v:gett){
			temp.insert(v);
		}
		dp[x]+=dp[v];
	}
	
	int to=0;
	
	for(auto v:temp){
		if(v==to){
			to++;
		}else{
			dp[x]+=to;
			break;
		}
	}
	
	return temp;
	
}

void dfs(int dep){
	if(dep==n+1){
//		cout<<"flag\n";
		res=0;
		
//		memset(dp,0,sizeof(dp));
		
		dfs2(1);
		
//		cout<<dp[1]<<endl;
		
		ans=max(ans,dp[1]);
		return;
	}
	for(int i=0;i<n;i++){
		a[dep]=i;
		dfs(dep+1); 
	}
}

int main(){
	
	inputtt(); 

	int t ;
	t=read();
	while(t--){
		n=read();m=read();
		
		g.clear();
		g.resize(n+7);
		ans=0;
		
		for(int i=2;i<=n;i++){
			fa[i]=read();
			g[fa[i]].push_back(i);
		}
		
		
		dfs(1);
		
		cout<<ans<<endl;
		
	}
	
	return 0;
} 
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
