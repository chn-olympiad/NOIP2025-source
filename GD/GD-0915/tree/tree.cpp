#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MAXN=2e4;
int t,n,m,x,fl,fab,dmax=1;
int p[MAXN],d[MAXN],fa[MAXN],flag[MAXN];
ll ans=0;
bool vis[MAXN];
int fid(int x){
	int num=0;
	if (fa[x]==x){
		return num;
	} else{
		return fid(fa[x])+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while (t--){
		memset(vis,0,sizeof(vis));
		memset(p,0,sizeof(p));
		memset(d,0,sizeof(d));
		memset(flag,0,sizeof(flag));
		ans=0;
		scanf("%d%d",&n,&m);
		for (int i=1;i <= n;i++){
			fa[i]=i;
		}
		for (int i=2;i <= n;i++){
			scanf("%d",&x);
			fa[i]=x;
			vis[x]=1;
		}
		for (int i=1;i <= n;i++){
			d[i]=fid(i);
			//cout << d[i] << " ";
			dmax=max(d[i],dmax);
		}
		for (int i=1;i <= n;i++){
			if (!vis[i]){//无子结点 
				p[fa[i]]+=1;
			}
		}
		for (int i=dmax-1;i > 0;i--){
			fl=0;
			for (int j=1;j <= n;j++){
				if(d[j]==i && vis[j]){
					fl=max(fl,p[j]);
					fab=fa[j];
				}
			}
			p[fab]=fl+1;
		}
		for (int i=1;i <= n;i++){
			if (!vis[i] && !flag[fa[i]]){
				ans+=1;
				flag[fa[i]]=1;
			}else if (vis[i]){
				ans+=p[i]+1;
			}
		}
		printf("%lld\n",ans);
	}
	return 0;
}
