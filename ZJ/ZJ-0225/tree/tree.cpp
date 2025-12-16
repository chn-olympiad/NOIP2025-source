#include<bits/stdc++.h>
#define int long long
#define pub push_back
using namespace std;
int T,n,m,siz[100009],fa[100009],val[100009],ans;
vector<int> ve[100009],subtree[100009];
void dfs(int x){
	siz[x]=1;
	for(int i=0;i<ve[x].size();i++){
		int y=ve[x][i];
		if(y==fa[x]) continue;
		dfs(y);
		siz[x]+=siz[y];
	}
}
void solve(int x){
//	cout<<"in"<<endl;
	if(siz[x]==1) return;
	map<int,int> have;
	have.clear();
	int now_mex=0;
	for(int i=0;i<ve[x].size();i++){
		int y=ve[x][i];
		if(y==fa[x]) continue;
		solve(y);
	}
	for(int i=0;i<subtree[x].size();i++){
		int y=subtree[x][i];
		if(y==x) continue;
		have[val[y]]=1;
	}
	while(have[now_mex]) now_mex++;
	val[x]=now_mex;
//	cout<<"end"<<endl;
}
void dfs2(int x){
	if(x>n){
		solve(1);
		int cnt=0;
	//	for(int i=1;i<=n;i++) cout<<val[i]<<" ";
		for(int i=1;i<=n;i++){
			int now_mex=0;
			map<int,int> have;
			have.clear();
			for(int j=0;j<subtree[i].size();j++){
				int y=subtree[i][j];
				have[val[y]]=1;
			}
			while(have[now_mex]) now_mex++;
			cnt+=now_mex;
		//	cout<<now_mex<<" ";
		}
	//	cout<<cnt<<"\n";
		ans=max(ans,cnt);
		return;
	}
	if(siz[x]>1){
		dfs2(x+1);
		return;
	}
	for(int i=0;i<=n;i++){
		val[x]=i;
		dfs2(x+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) ve[i].clear();
		for(int i=1;i<=n;i++) subtree[i].clear();
		memset(siz,0,sizeof(siz));
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
		//	cout<<fa[i]<<" "<<i<<"\n";
			ve[fa[i]].pub(i);
			ve[i].pub(fa[i]);
		}
		for(int i=1;i<=n;i++){
			int x=i;
			while(1){
				x=fa[x];
				if(!x) break;
				subtree[x].pub(i);
			}
			subtree[i].pub(i);
		}
		dfs(1);
	//	cout<<"OK"<<endl;
		dfs2(1);
		cout<<ans<<"\n";
	}
	return 0;
}
