#include<bits/stdc++.h>
using namespace std;
int ru[10001],yz[10001],col[10001],fa[10001];
struct node{
	int num=0;
	int son[8001];
}q[8001];
void dfs(int root){
	for(int i=1;i<=q[root].num;i++){
		int v=q[root].son[i];
		if(col[v]==-1) dfs(v);
		col[root]=max(col[root],col[v]+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		for(int i=1;i<=8000;i++) col[i]=-1;
		for(int i=1;i<=8000;i++){
			fa[i]=0;
			ru[i]=0;
			q[i].num=0;
		}
		int n,m,cnt=0,ans=0;
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			q[x].son[++q[x].num]=i;
			fa[i]=x;
			ru[x]++;
		}
		for(int i=1;i<=n;i++){
			if(ru[i]==0){
				yz[++cnt]=i;
				col[i]=0;
			}
		}
		for(int i=1;i<=cnt;i++){
			int flag=0;
			for(int j=i-1;j>=1;j--){
				if(fa[yz[i]]==fa[yz[j]]){
					col[yz[i]]=col[yz[j]]+1;
					flag=1;
					break;
				}
			}
			if(flag==0) col[yz[i]]=0;
			if(col[yz[i]]==0) ans++;
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			if(ru[i]!=0){
				ans+=(col[i]+1);
			}
		}
		printf("%d\n",ans);
	}
}
