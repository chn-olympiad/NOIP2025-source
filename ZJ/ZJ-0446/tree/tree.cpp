#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,m,fa[8005];
vector <int> son[8005];
signed main(){
	//freopen("tree.in","r",stdin);
	//freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		memset(son,0,sizeof(son));
		memset(fa,0,sizeof(fa));
		scanf("%d%d",n,m);
		for(int i=2;i<=n;i++){
			scanf("%d",fa[i]);
			son[fa[i]].push_back(i);
		}
	}
	
	return 0;
}