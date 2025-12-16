#include<bits/stdc++.h>
using namespace std;
vector<int> vec[10];
int n,m,res,ans,a[10],v[10][12],f[10];
void work(int x){
	for(int i=0;i<=8;i++)v[x][i]=0;
	v[x][a[x]]=1;
	for(int y:vec[x]){
		work(y);
		for(int i=0;i<f[y];i++)v[x][i]=1;
	}
	int mex=0;
	while(v[x][mex])mex++;
	f[x]=mex;
	res+=mex;
}
void dfs(int x){
	if(x>n){
		res=0;
		work(1);
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<=8;i++){
		a[x]=i;
		dfs(x+1);
	}
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2,x;i<=n;i++){
		scanf("%d",&x);
		vec[x].push_back(i);
	}
	ans=0;
	dfs(1);
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	int T;
	scanf("%d",&T);
	while(T--)solve(); 
	return 0;
}

