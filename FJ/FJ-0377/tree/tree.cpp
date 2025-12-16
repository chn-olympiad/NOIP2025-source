#include<bits/stdc++.h>
#include<vector>
#define int long long
using namespace std;
const int N=8050;
int t;
struct node{
	int id,fa,val;
}tree[N];
vector<int> edge[N];
bool tmp(int x,int y){
	return edge[x].size()>edge[y].size();
}
int dfs(int x){
//	int ct=0;
	int ans=-1;
	sort(edge[x].begin(),edge[x].end(),tmp);
	for(int i=0;i<edge[x].size();i++){
		int v=edge[x][i];
		int v_val=dfs(v);
		if(v_val==-1){
			tree[v].val=ans;
			v_val=ans;
		} 
		ans=max(v_val+1,ans);
	}
	if(ans!=-1) ans++;
	tree[x].val=ans;
	return ans;
}
int dfs2(int x){
	int sum=tree[x].val+1;
	if(edge[x].size()==0){
		if(tree[x].val==0) sum=1;
		else sum=0;
//		cout<<x<<' '<<tree[x].val<<' '<<sum<<endl;
		return sum;
	}
	
	for(int i=0;i<edge[x].size();i++){
		int v=edge[x][i];
		sum+=dfs2(v);
	}
//	cout<<x<<' '<<tree[x].val<<' '<<sum<<endl;
	return sum;
}

int dfs3(int x){
	int sum=0;
	for(int i=0;i<edge[x].size();i++) sum+=dfs3(edge[x][i]);
	return sum;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		int n,m;
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			int x;
			scanf("%lld",&x);
			tree[i].fa=x;
			tree[i].id=i;
			edge[x].push_back(i);
		}
//		if(m<=2){
//			int id;
//			int maxx=-1;
//			for(int i=0;i<edge[1].size();i++){
//				int v=edge[1][i];
//				if(dfs3(v)>maxx){
//					maxx=dfs3(v);
//					id=i;
//				} 
//				dfs(id);
//				int ans=dfs2(id);
//				ans+=n+1;
//				printf("%lld\n",ans);
//			}
//			continue;
//		}
		dfs(1);
//		for(int i=1;i<=n;i++) printf("%lld ",tree[i].val);
		int ans=dfs2(1);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++)
			edge[i].erase(edge[i].begin(),edge[i].end());
	}
	return 0;	
}
