//何浚烨
//SN-J00046
//四年级
//汉中市中山街小学
#include<bits/stdc++.h>
#define int long long
#define endl "\n"
#define IOS() ios::sync_with_stdio(0),cin.tie(0),cout.tie(0)
#define fre(X) freopen(X".in","r",stdin),freopen(X".out","w",stdout)
#define Xueli return
#define Chang 0
using namespace std;
namespace NOIP2025{
	void init(){

	}
	int n,m; 
	vector<int> a[100005];
	int c[100005];
	int v[100005]; 
	int ans;
	void clear(){
		ans=0;
		for(int i=1;i<=n;i++)a[i].clear();
		
	}
	int js(int u=1){
		int ans=0;
		for(auto v:a[u]){
			ans+=js(v);
		}
		v[c[u]]=1;
		for(int i=0;i<=n;i++)if(v[i]==0)return ans+i;
	}
	void dfs(int u=1){
		if(u>n){
			for(int i=0;i<=n;i++)v[i]=0;
			return ans=max(ans,js()),void();
		}
		for(int i=0;i<n;i++){
			c[u]=i;
			dfs(u+1);
		}
	}
	void lusolve(){
		clear();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			a[fa].push_back(i);
		}
		dfs();
		cout<<ans<<endl;
	}
}
signed main(){
	IOS();
	fre("tree");
	int Q=1;
	NOIP2025::init();
	cin>>Q;
	while(Q--)NOIP2025::lusolve();
	Xueli Chang;
}
//s MB
//s MB

