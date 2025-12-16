#include <bits/stdc++.h>
using namespace std;

#define x first
#define y second

typedef long long ll;
typedef pair<int,int> PII;

int read() {
	int n=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0' && ch<='9') {
		n=(n<<1)+(n<<3)+ch-'0';
		ch=getchar();
	}
	return f==1?n:-n;
}

void write(int x) {
	if(x<0) {
		putchar('-');
		x=-x;
	}
	if(x>9) write(x/10);
	putchar((x%10)+'0');
}

//==================================================//

const int N=8007,M=N<<1;

int n,m;

//==================================================//

int h[N];
int to[M],nxt[M];
int tot;

void add(int a,int b) {
	to[tot]=b,nxt[tot]=h[a],h[a]=tot++;
}

//==================================================// 

int a[N],s[N];
int ans=0;

set<int> ke;

void ins(int u,int fa) {
	ke.insert(a[u]);
	for(int i=h[u];~i;i=nxt[i]) {
		int j=to[i];
		if(j==fa) continue;
		ins(j,u);
	}
}

void dfs1(int u,int fa) {
	for(int i=h[u];~i;i=nxt[i]) {
		int j=to[i];
		if(j==fa) continue;
		dfs1(j,u);
	}
	ke.clear();
	ins(u,fa);
	for(int i=0;;i++) 
		if(ke.find(i)==ke.end()) {
			s[u]=i;
			return;
		}
}

int calc() {
	dfs1(1,0);
	int res=0;
	for(int i=1;i<=n;i++) 
		res+=s[i];
	return res;
}

void dfs(int u) {
	if(u==n+1) {
		ans=max(ans,calc());
		return;
	}
	for(int i=0;i<n;i++) {
		a[u]=i;
		dfs(u+1);
	}
}

//==================================================//

void input() {
	n=read(),m=read();
	for(int i=1;i<=n;i++) h[i]=-1; tot=0;
	for(int i=2;i<=n;i++) {
		int p=read();
		add(i,p),add(p,i);
	}
}

void work() {
	ans=0;
	dfs(1);
	write(ans),putchar('\n');
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=read();
	while(T--) {
		input();
		work();
	}
	return 0;
}
