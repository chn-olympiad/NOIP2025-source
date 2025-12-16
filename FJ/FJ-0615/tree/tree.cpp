#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int M=8005;
struct node{
	int to,next;
}e[M*4];
int h[M],tot=0;
void add(int x,int y){
	e[++tot]=(node){y,h[x]};
	h[x]=tot;
}
int size[M]={},smax[M]={},a[M]={},sum=0;
bool vis[M]={};
void dfs(int v){
	vis[v]=1;
	size[v]=1;
	bool f=1;
	int ff=0; 
	for(int i=h[v];i;i=e[i].next){
		int to=e[i].to;
		if(!vis[to]){
			dfs(to);
		}
		if(size[to]>1) f=0;
		if(size[to]==1) ff++;
		size[v]+=size[to];
		//cout<<v<<" "<<to<<" "<<size[v]<<endl;
		smax[v]=max(smax[v],size[to]);
	}
	if(size[v]==1) return;
	else if(f){
		a[v]=size[v]-1;
		sum+=a[v]+1+1;
	} 
	else if(ff){
		a[v]=smax[v];
		sum+=a[v]+1+ff;
	} 
	else{
		a[v]=smax[v];
		sum+=a[v]+1;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--){
		int n,m;cin>>n>>m;
		for(int i=2;i<=n;i++){
			int p;
			cin>>p;
			add(p,i);
		}
		dfs(1);
		//for(int i=1;i<=n;i++) cout<<a[i]<<" ";
		//cout<<endl;
		//for(int i=1;i<=n;i++) cout<<smax[i]<<" ";
		//cout<<endl;
		cout<<sum<<endl;
		tot=0;sum=0;
		memset(e,0,sizeof(e));
		memset(h,0,sizeof(h));
		memset(size,0,sizeof(size));
		memset(smax,0,sizeof(smax));
		memset(vis,0,sizeof(vis));
		memset(a,0,sizeof(a));
	}
	return 0;
}
