#include<cstdio>
#include<vector>
#include<iostream>
using namespace std;
const int maxn=4e3+5;
int n,m,f[maxn],w[maxn];
int t,ans,cnt,tot,a[maxn],dfn[maxn],mex[10][10];
vector <int> edge[maxn];
int dfs(int u){
	int res=0;
	for(int to:edge[u]){
		res+=dfs(to);
		for(int i=0;i<=n;i++){
			if(mex[to][i])mex[u][i]=1;
		}
	}
	mex[u][a[u]]=1;
	for(int i=0;i<=n;i++){
		if(mex[u][i]==0){
			res+=i;
			break;
		}
	}
	return res;
}
void ch(int p,int a[]){
	if(p==n+1){
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++)mex[i][j]=0;
		}
		ans=max(dfs(1),ans);
		return;
	}
	for(int i=0;i<=n;i++){
		a[p]=i;
		ch(p+1,a);
		for(int j=p;j<=n;j++)a[j]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=2;i<=n;i++){
			cin>>f[i];
			edge[f[i]].push_back(i);
		}
		if(m==1){
			cout<<1+n<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			ch(1,a);
		}
		for(int i=1;i<=n;i++)edge[i].clear();
		cout<<ans<<endl;
	}
	return 0;
}
