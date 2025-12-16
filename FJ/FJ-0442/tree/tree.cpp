#include<bits/stdc++.h>
using namespace std;
const int maxn=1e4;


int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int son[maxn],m,n,fa[maxn],p,ans=0,d[maxn],dmx=0;
		memset(son,0,sizeof(son));
		memset(d,0,sizeof(d));
		memset(fa,0,sizeof(fa));
		queue<int>q;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;++i){
			scanf("%d",&p);
			fa[i]=p;
			d[i]=d[p]+1;
			son[p]++;
			dmx=max(dmx,d[i]);
		}
		
		for(int k=n-1;k>=1;--k){
			for(int i=k+1;i<=n;++i){
				if(fa[i]==k) q.push(son[i]+1);
			}
			
			int mx=0;
			if(!q.empty()){
				int num=q.size();
				for(int j=0;j<num;++j){
					mx=max(mx,q.front());
					q.pop();
				}
			//	printf("%d ",mx);
				ans+=mx+son[k];
			}
			for(int i=k+1;i<=n;++i){
				if(fa[i]==k) son[k]+=son[i];
			//	son[i]++;
			}
		
		}
		
		printf("%d\n",ans+1);
	}
	return 0;
} 
