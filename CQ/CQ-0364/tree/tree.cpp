#include<bits/stdc++.h>
using namespace std;
int T;
int n,m,ij,sum;
struct h{
	int x,y,e;
}o[8005];
int fe[8005];
int v[8005];
void add(int sx,int sy){
	ij++;
	o[ij].x=sx;
	o[ij].y=sy;
	o[ij].e=fe[o[ij].x];
	fe[o[ij].x]=ij;
	return;
}
int vv[105][105];
int run(int u){
	int ss=0;
	vv[u][v[u]]=1;
	for(int j=fe[u];j;j=o[j].e){
		ss+=run(o[j].y);
		for(int i=0;i<=n;i++){
			vv[u][i]=max(vv[u][i],vv[o[j].y][i]);
		}
	}
	for(int i=0;i<=n+1;i++){
		if(vv[u][i]==0){
			ss+=i;
			break;
		}
	}
	return ss;
}
void dfs(int u){
	for(int i=0;i<=n;i++){
		v[u]=i;
		for(int j=fe[u];j;j=o[j].e){
			dfs(o[j].y);
		}
		memset(vv,0,sizeof vv);
		sum=max(sum,run(1));	
		v[u]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>T;
	while(T--){
		ij=0;
		sum=0;
		cin>>n>>m;
		memset(fe,0,sizeof fe);
		for(int i=2;i<=n;i++){
			int xx;
			cin>>xx;
			add(xx,i);
		}
		dfs(1);
		cout<<sum<<"\n";
	}
	return 0;
}
