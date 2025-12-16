#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
struct node{
	int v,nxt;
}a[16005];
int head[8005],tot;
void add(int u,int v){
	a[++tot].v=v;
	a[tot].nxt=head[u];
	head[u]=tot;
	return;
}
bool tong[8][8];
int c[8];
int ans[8],all=0;
void dfs(int x,int fa){
	memset(tong[x],0,sizeof tong[x]);
	tong[x][c[x]]=1;
	for(int i=head[x];i;i=a[i].nxt){
		int y=a[i].v;
		if(y==fa)continue;
		dfs(y,x);
		for(int j=0;j<=n;j++)tong[x][j]|=tong[y][j];
	}
	for(int i=0;i<=n;i++){
		if(!tong[x][i]){
			ans[x]=i;
			all+=i;
			break;
		}
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		tot=0;
		memset(a,0,sizeof a);
		memset(head,0,sizeof head);
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			add(fa,i);
			add(i,fa);
		}
		int ansfin=0;
		for(int i=0;i<=n;i++){
			for(int j=0;j<=n;j++){
				for(int k=0;k<=n;k++){
					for(int p=0;p<=n;p++){
						for(int l=0;l<=n;l++){
							for(int b=0;b<=n;b++){
								for(int o=0;o<=n;o++){
									c[1]=i,c[2]=j,c[3]=k,c[4]=p,c[5]=l,c[6]=b,c[7]=o;
									all=0;
									dfs(1,0);
									ansfin=max(ansfin,all);
								}
							}
						}
					}
				}
			}
		}
		cout<<ansfin<<"\n";
	}
	return 0;
}
