#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII;

const int maxn=8000;

// 献祭树||强化树 
class cont_tree{
	vector<vector<int> > son;
	vector<int> fa;
	vector<int> siz;
	vector<int> depth;
	void re_generate(int n){
		son.resize(n+1);
		fa.resize(n+1,0);
		fa[0]=fa[1]=0;
		siz.resize(n+1,0);
		depth.resize(n+1,0);
	} 
	void get_fa(){
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			son[fa[i]].push_back(i);
		}
	}
	int dfs1(int i){
		siz[i]=1;
		depth[i]=depth[fa[i]]+1;
		for(auto single_son:son[i]){
			siz[i]+=dfs(single_son);
			
		}
		return siz[i];
	}
}forest[maxn];
int t;

signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	return 0;
} 
// dXqwq神力，助我破鼎 
