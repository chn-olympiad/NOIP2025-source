#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=9000;
int vl[N];
int n,m;
int ans;
int lim;
vector<int>g[N];
int sum;
int D(int u){
	int V=(1<<vl[u]);
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		V|=D(v);
	}
	int S=0;
	for(int i=0;i<=62;i++){
		if(!((1<<i)&V)){
			sum+=i;
			return V;
		}
	}
	return V;
}
void cal(){
	sum=0;
	D(1);
	ans=max(sum,ans);
	return;
}
void dfs(int u){
	if(u==n+1){
		cal();
		return;
	}
	for(int i=0;i<=lim;i++){
		vl[u]=i;
		dfs(u+1);
	}
	return;
}
int dd[N];
void C(int u){
	sum+=g[u].size()+1;
	for(int i=0;i<g[u].size();i++){
		C(g[u][i]);
	}
	return;
}
void Cal(){
	int LL=300000000/(n+100);
	for(int tm=1;tm<=LL;tm++){
		for(int i=1;i<=n;i++){
			vl[i]=rand()%63;
		}
		sum=0;
		D(1);
		ans=max(ans,sum);
	}
	sum=0;
	C(1);
	ans=max(ans,sum);
	return ;
}
void solve(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		int p;
		cin>>p;
		dd[p]++;
		g[p].push_back(i);
	}
	int M=0;
	for(int i=1;i<=n;i++)M=max(M,dd[i]); 
	lim=M+1;
	if(n>7){
		Cal();
	}
	else{
		dfs(1);
}
	cout<<ans<<"\n";
	ans=0;
	for(int i=1;i<=n;i++)g[i].clear(),dd[i]=0,vl[i]=0;
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	srand(time(0));
	int T;
	cin>>T;
	while(T--)solve();
	return 0;
}
