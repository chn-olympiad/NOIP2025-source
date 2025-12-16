#include<bits/stdc++.h>
#define int long long
using namespace std;
vector<int>s[8005];
int id[8005],ans,ans1,n;
bool pd[8005];
void dfs2(int p){
	pd[id[p]]=1;
	for(int i=0;i<s[p].size();i++){
		int y=s[p][i];dfs2(y);
	}
}
void dfs1(int p){
	dfs2(p);
	for(int i=0;i<n;i++){
		if(!pd[i]){ans1+=i;break;
		}
	}
	for(int i=0;i<=n;i++) pd[i]=0;
	for(int i=0;i<s[p].size();i++){
		int y=s[p][i];dfs1(y);
	}	
}
void dfs(int p,int n){
	if(p>n){ans1=0;
		dfs1(1);ans=max(ans,ans1);
		return;
	}
	for(int i=0;i<n;i++){
		id[p]=i;dfs(p+1,n);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;cin>>t;
	while(t--){ans=0;
		int m;cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x,y;cin>>y;s[y].push_back(i);
		}
		dfs(1,n);
		for(int i=1;i<=n;i++) s[i].clear();
		cout<<ans<<'\n';
	}
	return 0;
}
