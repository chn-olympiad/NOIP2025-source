#include<bits/stdc++.h>
using namespace std;
const int MAXN=1e5+5;
int T,n,m,fa[MAXN];
vector<int>edge[MAXN];
struct node{
	int ans,max_node;
	node(){}
	node(int aa,int mm){
		ans=aa;
		max_node=mm;
	}
};
vector<vector<bool> >t;
void dfs2(vector<bool>f,int pos){
	if(pos>n){
		t.push_back(f);
		return ;
	}
	f[pos]=true;dfs2(f,pos+1);
	f[pos]=false;dfs2(f,pos+1);
}
node dfs(int now){
	int sz=(int)edge[now].size();
	if(sz==0) return node(1,0);
	if(sz==1) {
		auto res=dfs(edge[now][0]);
		res.ans+=(res.max_node+1);
		res.max_node+=1;
		return res;
	}
	if(sz>1){
		t.clear();
		vector<bool>op(n+1);
		dfs2(op,1);
		auto b=t;
		for(int i=0;i<(int)b.size();i++) {
			auto o=b[i];
			int ans=0;
			vector<int>down;
			vector<int>up;
			for(int j=1;j<=n;j++){
				if(b[i][j]) down.push_back(i);
				else up.push_back(i);
			}
			int mm=0;
			for(int j=0;j<(int)down.size();j++){
				auto res=dfs(i);
				ans+=res.ans;
				mm=max(mm,res.max_node);
			}
			ans+=(int)up.size()*(mm+1);
			return node(ans,mm+1);
		}
	}
	return node(1,0);
}
/*
1
8 1000
1 2 3 4 5 6 7
*/
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>T;
	while(T--) {
		cin>>n>>m;
		fa[1]=1;
		for(int i=2;i<=n;i++)
			cin>>fa[i];
		for(int i=2;i<=n;i++){
			edge[fa[i]].push_back(i);
		}
		auto res=dfs(1);
		cout<<res.ans<<"\n";
		for(int i=1;i<=n;i++)
			edge[i].clear();
	}
	return 0;
}
