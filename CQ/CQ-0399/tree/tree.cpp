#include <bits/stdc++.h>
const int N=100;
using namespace std;
int n,m,t,root,ans;
struct TreeNodes{
	int depth;
	int father;
}tr[N];
unordered_map<int,int> cs[20];
vector<int> tree[N];
void dfs(int u,int fa);
void dfs1(int u,int fa);
void solve(int x);
bool cmp(TreeNodes a,TreeNodes b);
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(NULL),cout.tie(NULL);
    cin>>t;
    while(t--){
    	root=1;
    	ans=0;
    	cin>>n>>m;
    	cs[1].clear();
    	for(int i=2; i<=n; ++i){
    		cs[i].clear();
    		cin>>tr[i].father;
    		tree[tr[i].father].push_back(i);
    		tree[i].push_back(tr[i].father);
		}
		tr[root].depth=0;
		dfs(root,root);
		solve(1);
		cout<<ans-1<<'\n';
	}
	return 0;
}
void dfs(int u,int fa){
    for(int i=0; i<tree[u].size(); ++i){
    	int v=tree[u][i];
    	if(v!=fa){
    		tr[v].depth=tr[u].depth+1;
    		dfs(v,u);
		}
	}
}
void dfs1(int u,int fa){
    for(int i=0; i<tree[u].size(); ++i){
    	int v=tree[u][i];
    	if(v!=fa){
    		dfs(v,u);
    		for(int i=0; i<=n; ++i){
    		    if(cs[v][i]) ++cs[u][i];
			}
		}
	}
}
void solve(int x){
	if(x==n+1){
		dfs1(root,root);
		int tmp=0;
		for(int i=1; i<=n; ++i){
			for(int j=0; j<=n+1; ++j){
				if(!cs[i][j]){
					tmp+=j;
//					cout<<"j = "<<j<<endl;
					break;
				}
			}
		}
		ans=max(ans,tmp);
		return;
	}
	for(int i=0; i<=n; ++i){
	    ++cs[x][i];
		solve(x+1);
		--cs[x][i];
	}
}
bool cmp(TreeNodes a,TreeNodes b){
	return a.depth>b.depth;
}
/*
旁边一群【】抖腿，而且敲键盘发出很大声音
我想杀人了
，，，，， 
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
