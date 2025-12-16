#include<bits/stdc++.h>
using namespace std;
int T;
int n,m;
struct EDGE{
	int u,v,nxt;
}edge[16005];
int head[8005],tot;
void add(int u,int v){
	edge[++tot]={u,v,head[u]};
	head[u]=tot;
}
int ans;
int a[8005];
int tmp[8005];
bitset<10>B[8005];
void init(){
	ans=0;
	for(int i=1;i<=tot;i++)edge[i]={0,0,0};
	tot=0;
	for(int i=1;i<=n;i++)head[i]=0,B[i]&=B[0];
}
int check(int x){
	int qwq=0;
	B[x][x]=1;
	for(int i=head[x];i;i=edge[i].nxt){
		int v=edge[i].v;
		qwq+=check(v);
		B[x]|=B[v];
	}
	for(int i=1;i<=n;i++){
		if(B[x][i])tmp[a[i]]++;
	}
	for(int i=0;i<=n;i++){
		if(!tmp[i]){
			qwq+=i;
			break;
		}
	}
	for(int i=1;i<=n;i++){
		if(B[x][i])tmp[a[i]]=0;
	}
	return qwq;
}
void dfs(int x){
	if(x==n+1){
		ans=max(ans,check(1));
		return ;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		init();
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			add(x,i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
/*
5
7 2
1 1 2 2 3 4
7 2
1 1 2 1 2 3
7 2
1 2 3 4 5 6
7 2
1 1 1 1 1 1
7 2
1 1 2 2 2 3
*/
