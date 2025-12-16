#include<bits/stdc++.h>
#define ll long long
#define min(x,y) ((x)<(y)?(x):(y))
using namespace std;
inline int read(){
	int x=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=x*10+c-'0';
		c=getchar();
	}
	return x*f;
}
int t;
int n,m,son[8005],siz[8005];
vector<int> e[8005];
bool st[8005][8005];
int ans=0;
void dfs1(int x){
	siz[x]=1;
	son[x]=0;
	for(int y:e[x]){
		dfs1(y);
		siz[x]+=siz[y];
		if(siz[y]>siz[son[x]]){
			son[x]=y;
		}
	}
	return;
}
void dfs2(int x,int f){
	if(son[x]) dfs2(son[x],x);
	for(int i=0;i<=n;i++){
		st[x][i]=st[son[x]][i];
	}
	for(int v:e[x]){
		if(v==son[x]) continue;
		dfs2(v,x);
		for(int i=0;i<=n;i++){
			st[x][i]=st[x][i]|st[v][i];
		}
	}
	if(x==son[f]){
		for(int i=0;i<=n;i++){
			if(!st[x][i]){
//				cout<<x<<" "<<i<<"\n";
				st[x][i]=true;
				break;
			}
		}
	}
	else{
		for(int i=0;i<=n;i++){
			if(!st[f][i]){
//				cout<<x<<" "<<i<<"\n";
				st[x][i]=true;
				break;
			}
		}
	}
	
	for(int i=0;i<=n;i++){
		if(!st[x][i]){
			ans+=i;
			break;
		}
	}
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=read();
	while(t--){
		n=read();
		m=read();
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			int x=read();
			e[x].push_back(i);
		}
		ans=0;
		memset(st,0,sizeof(st));
		dfs1(1);
		son[0]=1;
		dfs2(1,0);
		printf("%d\n",ans);
	}
	return 0;
}
//10:25 ÂëÍêÁË£¬Ð´¼ÙÁËÎØÎØ 
