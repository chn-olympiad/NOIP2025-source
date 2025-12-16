#include<bits/stdc++.h>
using namespace std;
int fa[100010];
int v[100010];
int not_leaf[100010];
vector<int> u;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		memset(v,0,sizeof(v));
		memset(not_leaf,0,sizeof(not_leaf));
		u.clear();
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			not_leaf[fa[i]]=1;
		}
		for(int i=1;i<=n;i++){
			if(!not_leaf[i]){
				if(v[fa[i]]==0){
					v[i]=0;
					u.push_back(fa[i]);
				}else{
					v[i]=-1;
				}
				v[fa[i]]++;
			}
		}
		long long ans=0;
		int mx=u.size();
		for(int i=0;i<mx;i++){
			v[fa[u[i]]]=max(v[fa[u[i]]],v[u[i]]+1);
		}
		for(int i=1;i<=n;i++){
			ans+=v[i]+1;
			//printf("%d ",v[i]);
		}
		//printf("\n");
		printf("%lld\n",ans);
	}
	return 0;
}
