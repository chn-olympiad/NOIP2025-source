#include<bits/stdc++.h>
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/hash_policy.hpp>
#define ll long long
#define ull unsigned long long
#define rep(i, j, k) for(int i=j;i<=(k);++i)
#define rep1(i, j, k) for(int i=k;i>=(j);--i)
#define pii pair<int, int>
#define ft first
#define sd second
#define pb push_back

using namespace std;
//using namespace pb_ds;

int read(){
	int s=0, h=1;
	char x=getchar();
	while(!isdigit(x)){
		if(x=='-') h=-1;
		x=getchar();
	}
	while(isdigit(x)){
		s=(s<<1)+(s<<3)+x-'0';
		x=getchar();
	}
	return s*h;
} 

void write(ull x){
	if(x<0) putchar('-'), x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

const int N=5e4+5, M=2.5e2+5, Q=1.1e3+5;
const ll inf=1e10;
int n, a[N], q;
int L[N], R[N];
int c[N];

vector<ll> ans[N];
int to[N], tot;

struct qwq{
	int l, r; ll w;
	bool friend operator < (qwq a, qwq b){
		return a.w > b.w;
	}
}b[N];
int fa[N];
int find(int u){
	return u==fa[u] ? u : fa[u]=find(fa[u]);
}
void solve(int k){
	
	rep(i, 1, n) fa[i]=i;
	ll s=0;
	rep(i, 1, k) s+=a[i];
	rep(i, 1, n-k+1){
		b[i]=(qwq){i, i+k-1, s};
		s-=a[i]; s+=a[i+k];
	}
	
	sort(b+1, b+n-k+2);
	
	rep(id, 1, n-k+1){
		int x=find(b[id].l);
		while(x && x<=b[id].r){
			ans[x].pb(b[id].w);
			fa[x]=x+1;
			x=find(x+1);
		}
		if(find(1)==n+1) return;
	}
	
}

ll d[N];

int pl[M], pr[M];
int bl[N];

vector<ll> jl[N];

void gm(ll &a, ll b){
	if(b>a) a=b;
}

void solve(){
	
	n=read();
	rep(i, 1, n) a[i]=read();
	q=read();
	bool flg=1;
	rep(i, 1, q){
		L[i]=read(), R[i]=read();
		if(L[i]^R[i] && R[i]>32) flg=0;
		++c[L[i]], --c[R[i]+1];
	}
	
	tot=-1;
	rep(i, 1, n){
		c[i]+=c[i-1];
		if(c[i]>0){
			to[i]=++tot;
			solve(i);
		}
	}
	
	if(flg || tot<=100){
		rep(i, 1, q){
			L[i]=to[L[i]], R[i]=to[R[i]];
			ull op=0;
			rep(k, 1, n){
				ll e=-inf;
				rep(j, L[i], R[i]) gm(e, ans[k][j]);
				op^=(ull)k*e;
			}
			write(op); puts("");
		}
		return;
	}
	
	int B=sqrt(tot+1);
	int cnt=0;
	pl[0]=0;
	rep(i, 0, tot){
		bl[i]=cnt;
		if(i%B==B-1){
			pr[cnt]=i;
			pl[++cnt]=i+1;
		}
	}
	pr[cnt]=tot;
	if(pl[cnt]==tot+1) --cnt;
	
	rep(j, 1, n) rep(i, 0, cnt) jl[j].pb(-inf);
	
	rep(i, 0, tot) rep(j, 1, n) jl[j][bl[i]]=max(jl[j][bl[i]], ans[j][i]);
	
	rep(i, 1, q){
		
		L[i]=to[L[i]], R[i]=to[R[i]];
		int x=bl[L[i]], y=bl[R[i]];
		ull op=0;
		rep(j, 1, n){
			ll e=-inf;
			if(x==y){
				rep(k, L[i], R[i]) gm(e, ans[j][k]);
			}else{
				rep(k, L[i], pr[x]) gm(e, ans[j][k]);
				rep(k, pl[y], R[i]) gm(e, ans[j][k]);
				rep(k, x+1, y-1) gm(e, jl[j][k]);
			}
			op^=(ull)j*e;
		}
		
		write(op);
		puts("");
		
	}
	
}

int main(){
	
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	
	int T=1;
//	T=read();
	while(T--) solve();
	
}
/*

这个人很菜，什么都没有留下 | AFOed 

已经很切实地感觉到自己的极限了 
希望留下来的同学可以进集(*^_^*) 
emmm，祝大家前程似锦
好了，就这样吧
拜拜ヾ(QωQ`)o 

4
2 4 -5 1
3
1 2
3 4
1 4

*/
