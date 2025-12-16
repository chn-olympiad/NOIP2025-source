#include<bits/stdc++.h>
using namespace std;
const int N=8002;
int T,n,m;
struct node{
	int v,nxt;
}e[N<<1];
int a[N];
int tot,h[N];
int f[N];
int fa[N],cnt[N];
int anss,ans;
int ye;
vector<int> vv;
int dep[N];int mxd;
void add(int x,int y){
	e[++tot].nxt=h[x];
	e[tot].v=y;
	h[x]=tot;
}
void dfs(int u,int u_fa){
	for(int i=h[u];~i;i=e[i].nxt){
		int v=e[i].v;
		if(v==u_fa) continue;
		vv.push_back(a[v]);
		dfs(v,u);
	}
}
void fp(int nw){
	if(nw==n){
		ans=0;
		for(int i=1;i<=n;i++){
			vv.clear();
			vv.push_back(a[i]);
			vv.push_back(100000);
			dfs(i,fa[i]);
			sort(vv.begin(),vv.end());
			int mex=0;
		/*	if(vv.size()==1) {
				if(vv[0]==0) mex=1;
				ans+=mex;
			}else {*/
				if(vv[0]!=0) mex=0;
				else{
					for(int i=1;i<vv.size();i++){
						if(vv[i]!=vv[i-1]&&vv[i]!=vv[i-1]+1){
							mex=vv[i-1]+1;
							break;
						}
					}
						
				}
			//}
		//	cout<<mex<<endl;
			ans+=mex;
		}
	
	//	cout<<ans<<endl;
		anss=max(anss,ans);
		return ;
	}
	for(int i=0;i<=min(n,m+mxd);i++){
		a[nw+1]=i;
	//	cnt[i]++;
	//	if(cnt[i]>ye) continue;
		fp(nw+1);
	//	cnt[i]--;
	} 
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		anss=0;
		memset(cnt,0,sizeof cnt);
		memset(h,-1,sizeof h);
		mxd=0;ye=0;
		scanf("%d%d",&n,&m); 
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			fa[i]=x;
			dep[i]=dep[x]+1;
			mxd=max(mxd,dep[i]);
			add(i,x),add(x,i);
		}
		for(int i=1;i<=n;i++) if(dep[i]==mxd) ye++;
	//	cout<<ye<<endl;
		fp(0);
		printf("%d\n",anss);
	//	cout<<anss<<endl;
	}
	return 0;
}
