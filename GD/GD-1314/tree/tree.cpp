#include <bits/stdc++.h>
using namespace std;

#define _rep(i,a,b) for(int i=(a);i<=(b);++i)
#define _rrep(i,a,b) for(int i=(a);i>=(b);--i)
#define _reps(i,a,b,c) for(int i=(a);i<=(b);c)
#define _rreps(i,a,b,c) for(int i=(a);i>=(b);c)
#define pint pair<int,int>
#define mk make_pair
#define fst first
#define snd second
#define pb push_back
#define FRR(file) freopen(file,"r",stdin)
#define FRW(file) freopen(file,"w",stdout)
#define pc(qwq) putchar(qwq)
int in(){
	char a=getchar();
	int k=0,kk=1;
	while(!isdigit(a)){
		if(a=='-') kk=-1;
		a=getchar();
	}
	while(isdigit(a)){
		k=k*10+a-'0',a=getchar();
	}
	return k*kk;
}
void out(int a){
	if(a<0) pc('-'),a=-a;
	if(a>9) out(a/10);
	pc('0'+a%10);
}
const int N = 8e3 + 5;
int maxson,head[N],T,n,m,tot,ans,son[N],a[N];
struct node{
	int v,nxt;
}e[N*2];
void add(int u,int v){
	e[++tot].v = v, e[tot].nxt = head[u], head[u] = tot;
}
void dfs1(int u,int fa,int depth){
//	cout << "u = " << u << " "  <<fa << " " << depth << endl;
	m = max(m,depth);
	for(int i=head[u];i;i=e[i].nxt){
		int v = e[i].v;
		if(v != fa) dfs1(v,u,depth+1);
	}
}
void dfs(int u,int depth,int fa){
	son[u] = 1;
	for(int i=head[u];i;i=e[i].nxt){
		int v = e[i].v;
		if(v != fa) dfs(v,depth+1,u), son[u] += son[v];
	}
	if(depth == 1){
		maxson = max(maxson,son[u]), ans += son[u];
		if(son[u] != 1) ans++;	
	}
}
int sum;
bool pd[N];

vector<int> dfs2(int u,int fa){
	
	vector <int> now; now.pb(a[u]);
	for(int i=head[u];i;i=e[i].nxt){
		int v = e[i].v;
		if(v != fa){
			vector <int> tmp = dfs2(v,u);
			for(int j:tmp) now.pb(j), pd[j] = 1;
		}
	}
	_rep(i,0,n) pd[i] = 0;
	for(int i:now) pd[i] = 1;
	_rep(i,0,n){
		if(pd[i] == 0){
			sum += i;
//			if(a[1] == 3 && a[2] == 2 && a[3] == 0 && a[4] == 0 && a[5] == 1){
//				cout << "u = " << "" << u <<" " << i << endl;
//			}
			break;
		}
	}
//	if(a[1] == 3 && a[2] == 2 && a[3] == 0 && a[4] == 0 && a[5] == 1){
//		cout << "u = " << u << " back :: ";
//		for(int i:now) cout<<i<<" ";
//		cout<<endl;
//	}
	
	return now;
}
void sou(int x){
	if(x == n+1){
		sum = 0;
//		cout << "case:: ";
//		_rep(i,1,n) out(a[i]), pc(' ');
		dfs2(1,0);
		ans = max(ans,sum);
//		cout << "sum = " << sum << endl;
		return;
	}
	_rep(i,0,n-1){
		a[x] = i, sou(x+1);
	}
}
void work(){
	n = in(), m = in(), ans = 0;
	tot = 0;
	_rep(i,1,n) head[i] = son[i] = 0;
	maxson = 0;
	m = 0;
	_rep(i,2,n){
		int v = in();
		add(v,i);
	}
	dfs1(1,0,0);
	if(m == 1){
		out(n+1),pc('\n');
		return;
	}
	if(m == 2){
		dfs(1,0,0);
		ans += maxson + 1;
		out(ans),pc('\n');
		return;
	}
	sou(1);
	out(ans), pc('\n');
}

signed main(){
	FRR("tree.in");
	FRW("tree.out"); 
	T = in();
	while(T--){
		work();
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
