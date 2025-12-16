#include <iostream>
#include <cstring>
#include <vector>

using namespace std;
const int N = 1e5+1;


vector<int> tree[N];
int p[N];
int val[N];
int minval[N];
int n,m;

int tps(int u){
	val[u]=  0;
	bool fst = true;
	for(auto v: tree[u]){
		int d = tps(v);
		if(d==0&&fst) {
			val[v] = 1;
			fst = false;
		}
		val[u] = max(val[u],d+1);
	}
	if(val[u]==1){
		int cnt = 0;
		bool fst = true;
		for(auto v: tree[u]){
			val[u] = cnt++;
		}
		val[u] = cnt+1;
		//val[tree[u][0]] = 1;
	}
	//cout << u << ' ' << val[u] << endl;
	return val[u];
}



int t;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			tree[i].clear() ;
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			tree[p[i]].push_back(i);
		}
		tps(1);
		int ans = 0;
		for(int i=1;i<=n;i++){
			ans+=val[i];
			//cout << i << ' ' << val[i] << endl;
		}
		printf("%d\n",ans);
	}
	return 0;
}

