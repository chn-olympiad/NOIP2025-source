#include<bits/stdc++.h>
#define N 100010
using namespace std;
typedef long long ll;
int n,m;
int p;
int h[N],ne[N],e[N],idx;
int dep[N];
ll f[N];
ll mex[N],cnt[N];
void add(int x,int y){
	e[idx]=y;ne[idx]=h[x];h[x]=idx++;
}
void dfs(int cur,int fa){
	dep[cur]=(cur==1)?0:dep[fa]+1;
	bool flag=true;
	for(int i=h[cur];~i;i=ne[i]){
		int v=e[i];
		if(v==fa)continue;
		flag=false;
		dfs(v,cur);
		f[cur]=max(f[cur],f[v]);
		cnt[cur]+=cnt[v];
	}
	if(flag){//叶子节点!
		f[cur]=f[fa]++;
		mex[cur]=(f[cur]==0)?1:0;
		cnt[cur]+=mex[cur];
	}else{
		mex[cur]=++f[cur];
		cnt[cur]+=mex[cur];
	}
//	cout<<"di "<<cur<<" dian: "<<f[cur]<<'\n';
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		idx=0;
		memset(mex,0,sizeof mex);
		memset(h,-1,sizeof h);
		memset(cnt,0,sizeof cnt);
		memset(f,0,sizeof f);
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p;
			add(p,i);add(i,p);
		}
		dfs(1,1);
//		cout<<"man"<<'\n';
//		for(int i=1;i<=n;i++)cout<<mex[i]<<" ";
//		cout<<'\n';
//		for(int i=1;i<=n;i++)cout<<cnt[i]<<" ";
//		cout<<'\n';
		cout<<cnt[1]<<'\n';
	}
	return 0;
}