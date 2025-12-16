#include<bits/stdc++.h>
using namespace std;
const int N = 8007;
int fa[N],rd[N],val[N];
vector<int> cd[N];
int n,m,t;
int ans = 0;
int dfs(int ind){
	if(rd[ind] == 0){
		return 1;
	}
	int t = 1;
	for(auto x:cd[ind]){
		t &= dfs(x);
	}
//	cout << ind << ' ' << t << ' ' << cd[ind].size() << '\n';
	if(t == 1){ //  only leaves
//		if(cd[ind].size()  == 1){
//			//-> 1 leaf
//			val[ind] = 1;
//			ans += 3;
//		}
//		else{
			//-> >=2 leaves
		val[ind] = cd[ind].size();
		ans += 2+val[ind];
//		}
	}
	else{
		int tmp = 0,cnt = 0;
		for(auto x:cd[ind]){
			if(rd[x] == 0){
				cnt++;
			}
			tmp = max(tmp,val[x]);
		}
		val[ind] = tmp+cnt+1;
		ans += val[ind]+1;
	}
	return 0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			cd[i].clear(); 
			rd[i] = 0; val[i] = 0;
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			cd[fa[i]].push_back(i);
			rd[fa[i]]++;
		}
		ans = 0;
		dfs(1);
		printf("%d\n",ans);
//		for(int i=1;i<=n;i++){
//			printf("%d[%d]: ",i,rd[i]);
//			for(auto x:cd[i]){
//				printf("%d ",x);
//			}
//			printf("\n");
//		}
//		for(int i=1;i<=n;i++){
//			cout << val[i] << ' ';
//		}
//		cout << "\n";
	}
	return 0;
}
