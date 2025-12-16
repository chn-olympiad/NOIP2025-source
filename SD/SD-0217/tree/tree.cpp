#include<iostream>
#include<cstdio>
using namespace std;
int T,n,m,head[8010],tot;
struct node{
	int v,nxt;
}a[8010];
void add(int u,int v){
	a[++tot]=node{v,head[u]};
	head[u]=tot;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			int v;
			scanf("%d",&v);
			add(i,v);
			add(v,i);
		}
		cout<<n+1<<endl;
	}
	return 0;
}
