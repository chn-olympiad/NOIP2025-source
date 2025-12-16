#include<iostream>
#include<vector>
#include<cstring>
#define ll long long
using namespace std;
const int N=8007;
int T;
int n,m;
int fa[N];
vector<int> G[N];
void init(){
	for(int i=1;i<=n;i++){
		fa[i]=0;
		G[i].clear();
	}
	n=m=0;
}
ll ans;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	scanf("%d",&T);
	while(T--){
		init();
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			G[fa[i]].push_back(i);
		}
		ans=n+1;
		printf("%lld\n",ans);
	}
} 
