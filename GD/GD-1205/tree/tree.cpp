#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int t;
int n,m;
int fa[N];
int head[N],nxt[N],to[N];
int len;
void add(int x,int y){
	nxt[++len]=head[x];
	head[x]=len;
	to[len]=y;
}
int num[N];
void dfs(int p){
	if(fa[p]==0)return;
	num[fa[p]]=max(num[fa[p]],num[p]+1);
	dfs(fa[p]);
}
int ans;
void init(){
	for(int i=0;i<N;i++){
		num[i]=fa[i]=head[i]=nxt[i]=to[i]=0;
	}
	ans=len=0;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			fa[i]=x;
			add(x,i);
		}
		for(int i=1;i<=n;i++){
			if(!head[i]){
				num[i]=num[fa[i]];
				dfs(i);
			}
		}
		for(int i=1;i<=n;i++){
			if(head[i])ans+=num[i]+1;
			else if(!num[i])ans++;
//			cout<<num[i]<<" ";
		}
		cout<<ans;
		cout<<"\n";
	}
	return 0;
}
