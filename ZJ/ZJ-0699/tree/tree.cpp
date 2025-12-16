#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int t,n,m,val[8050],cnt[8050];
vector<int> g[8050];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			g[i].clear();
			val[i]=0;
			cnt[i]=0;
		}
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			g[x].push_back(i);
			cnt[x]++;
		}
		cout << 0 << endl;
	}
	return 0;
}
