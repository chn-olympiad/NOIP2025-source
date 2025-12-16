#include<bits/stdc++.h>
using namespace std;
const int N=8010;
int t;
int n,m,ans;
struct edge{
	int nxt,to;
}e[N<<1];
int head[N],tot;
void add(int u,int v) {
	e[++tot]={head[u],v};
	head[u]=tot;
}
int dep[N],val[N];
void dfs0(int x) {
	int mx=0;
	for(int i=head[x];i;i=e[i].nxt) {
		int to=e[i].to;
		dep[to]=dep[x]+1;
		dfs0(to);
		mx=max(mx,val[to]+1);
	}
	val[x]=mx;
	ans+=val[x]+1;
}

int cnt,c[N],pls[N];
bool lf[N],tag[N],zer[N];
int res;
void dfs1(int x) {
	if(lf[x]) {
		if(tag[x]) {
			pls[x]=1;
			zer[x]=0;
		}
		else {
			pls[x]=0;
			zer[x]=1,res++;
		}
		return;
	}
	int sum=0,z=0;
	for(int i=head[x];i;i=e[i].nxt) {
		int to=e[i].to;
		dfs1(to);
		z|=zer[to],sum+=pls[to];
	}
	pls[x]=sum;
	if(z) zer[x]=1,res+=val[x]+sum+1;
}

int h[510][510];
int p[N];

void dfs(int x) {
	h[x][val[x]]=1;
	for(int i=head[x];i;i=e[i].nxt) {
		int to=e[i].to;
		dfs(to);
		for(int j=0;j<=n;j++) h[x][j]|=h[to][j];
	}
	for(int j=0;j<n;j++) {
		if(!h[x][j]) {
			res+=j;
			break;
		}
	}
}

void sc(int pos) {
	if(pos==n+1) {
		for(int i=1;i<=n;i++) {
			for(int j=0;j<=n;j++) h[i][j]=0;
		}
		res=0;
		dfs(1);
		ans=max(ans,res);
		return;
	}
	for(int j=0;j<=n;j++) {
		val[pos]=j;
		sc(pos+1);
	}
}

void work() {
	cin>>n>>m;
	cnt=tot=ans=0;
	for(int i=1;i<=n;i++) {
		head[i]=0;
		lf[i]=1;
	}
	for(int i=2;i<=n;i++) {
		int x;
		cin>>x;
		add(x,i);
		lf[x]=0;
	}
	dfs0(1);
	if(m<=1) {
		cout<<ans<<'\n';
		return;
	}
	if(n<=7) {
		sc(1);
	}
	else {
		for(int i=1;i<=n;i++) {
			if(lf[i]) c[++cnt]=i;
		}
		for(int i=0;i<(1<<cnt);i++) {
			for(int j=0;j<cnt;j++) {
				if(i>>j&1) tag[c[j]]=1;
			}
			res=0;
			dfs(1);
			ans=max(ans,res);
			for(int j=0;j<cnt;j++) {
				if(i>>j&1) tag[c[j]]=0;
			}
		}
	}
	cout<<ans<<'\n';
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--) work();
	return 0;
}
