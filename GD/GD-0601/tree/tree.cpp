#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int n,m,w[N],ans[N],Ans;
int idx,h[N],e[N<<1],ne[N<<1];
inline void add(int x,int y){
	idx++;
	e[idx]=y;
	ne[idx]=h[x];
	h[x]=idx;
}
bool f[N][N];
void upd(int p){
	//cerr<<"\tupd:"<<p<<endl;
	for(int i=h[p];i;i=ne[i]){
		int son=e[i];
		upd(son);
		for(int j=0;j<=n;j++){
			f[p][j]=f[p][j]||f[son][j];
		}
	}
	f[p][w[p]]=1;
	for(int j=0;j<=n;j++){
		if(!f[p][j]){
			ans[p]=j;
			break;
		}
	}
}
int t=0;
void dfs(int d){
	//t++;
	//cerr<<"tick:"<<t<<endl;
	//cerr<<"dfs:"<<d<<endl;
	if(d==n+1){
		memset(f,0,sizeof f);
		upd(1);
		int tmp=0;
		for(int i=1;i<=n;i++){
			tmp+=ans[i];
		}
		Ans=max(Ans,tmp);
		//cerr<<"tmp="<<tmp<<endl;
		return;
	}
	for(int i=0;i<=n;i++){
		w[d]=i;
		dfs(d+1);
	}
}
void Dream_Flynn(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		add(x,i);
	}
	dfs(1);
	cout<<Ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		Dream_Flynn();
	}
	return 0;
} 
