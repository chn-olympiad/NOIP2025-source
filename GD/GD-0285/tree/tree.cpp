#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int N=8005;

int fst[N],nxt[N<<1],T[N<<1],tot;
void add_edge(int a,int b){
	nxt[++tot]=fst[a];
	fst[a]=tot;
	T[tot]=b;
}

int n,m;
int a[N];

int s[N],cnt;
int zans=0, ans;
int b[N];
void dfs2(int p,int fp){
	s[++cnt]=a[p];
	int nw=cnt;
	for(int i=fst[p];i;i=nxt[i]){
		int j=T[i];
		if(j==fp) continue;
		dfs2(j,p);
	} 	
	
	int mx=0,sum=0;
	for(int i=nw;i<=cnt;i++) b[++sum]=s[i];
	sort(b+1,b+sum+1);
	for(int i=1;i<=sum;i++){
		if(i>1 && b[i]==b[i-1]) continue;
		if(b[i]!=mx) break;
		mx++;
	}
	ans+=mx;
}

void dfs(int tmp){
	if(tmp>n){
		ans=0; cnt=0;
		dfs2(1,0);
		zans=max(zans,ans);
		return;
	}
	for(int i=0;i<n;i++){
		a[tmp]=i;
		dfs(tmp+1);
	}
}

void Solve(){
	scanf("%d%d",&n,&m);
	int x;
	for(int i=2;i<=n;i++){
		scanf("%d",&x);
		add_edge(i,x);
		add_edge(x,i);
	}
	dfs(1);
	printf("%d\n",zans);
	
	for(int i=1;i<=tot;i++) nxt[i]=T[i]=0;
	for(int i=1;i<=n;i++) fst[i]=0;
	tot=0;
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);	
	
	int Te;
	scanf("%d",&Te);
	while(Te--){
		Solve();	
	}
	return 0;
}

