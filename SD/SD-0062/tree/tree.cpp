#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int re(){
	int x=0,f=1;
	char ch=getchar();
	while(!isdigit(ch)){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		x=(x<<1)+(x<<3)+(ch^48);
		ch=getchar();
	}
	return x*f;
}
const int N=1e4+10;
struct node{
	int v,nxt;
}a[N];
int head[N],tot;
inline void add(int u,int v){
	a[++tot]=(node){v,head[u]};
	head[u]=tot;
}
int n,m;
int tian[N];
int ans;
void dfs(int x){
	int num=-1;
	int mx=0;
	for(int i=head[x];i;i=a[i].nxt){
		int y=a[i].v;
		if(!head[y])tian[y]=++num;
		else{
			dfs(y);
			mx=max(mx,tian[y]);
		}
	}
	tian[x]=max(mx,num)+1;
}
void clr(){
	tot=ans=0;
	memset(tian,0,sizeof tian);
	memset(head,0,sizeof head);
}
void solve(){
	n=re(),m=re();
	for(int i=2;i<=n;i++){
		int fa=re();
		add(fa,i);
	}
	dfs(1);
	for(int i=1;i<=n;i++){
		if(head[i])ans+=tian[i]+1;
		else if(!tian[i])ans++;
	}
	cout<<ans;
}
int t;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	t=re();
	while(t--){
		clr();
		solve();
	}
	return 0;
}

