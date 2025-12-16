#include<bits/stdc++.h>
//#include<ext/pb_ds/assoc_container.hpp>
//#include<ext/pb_ds/hash_policy.hpp>
#define ll long long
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

void write(int x){
	if(x<0) putchar('-'), x=-x;
	if(x>9) write(x/10);
	putchar(x%10+'0');
}

const int N=4e3+5, M=50+5;
int n, m;
vector<int> e[N];
int f[N][M];
int cnt[N][M][M];

int h[N];
void dfs0(int u){
	for(int v : e[u]){
		h[v]=h[u]+1;
		dfs0(v);
	}
}

int s[M], t[M], nw[M];
void dfs1(int u){
	
	for(int v : e[u]) dfs1(v);
	
	int sum=0;
	rep(i, 0, m) s[i]=0, f[u][i]=0;
	rep(i, 0, m) rep(j, 0, m) cnt[u][i][j]=0;
	for(int v : e[u]){
		sum+=f[v][0];
		rep(i, 0, m) s[i]+=cnt[v][0][i];
	}
	
	rep(i, 0, h[u]){
		f[u][i]=sum+i+1;
		++s[i+1];
		for(int v : e[u]){
			int res=sum-f[v][0]+f[v][i+1]+i+1;
			rep(j, 0, m) s[j]=s[j]-cnt[v][0][j];
			int h=0;
			rep(j, 0, i+1) res+=s[j]*(i+1)-s[j]*j, h+=s[j];
			if(res>f[u][i]){
				f[u][i]=res;
				rep(j, 0, m) t[j]=0;
			}
			if(res==f[u][i]){
				rep(j, 0, m) nw[j]=cnt[v][i+1][j];
				rep(j, i+2, m) nw[j]+=s[j];
				nw[i+1]+=h;
				int flg=0;
				rep(j, 0, m){
					if(t[j]==nw[j]) continue;
					flg=(t[j]<nw[j]);
					break;
				}
				if(flg) rep(j, 0, m) t[j]=nw[j];
			}
			rep(j, 0, m) s[j]=s[j]+cnt[v][0][j];
		}
		--s[i+1];
		if(!e[u].size()) t[i+1]=1;
		rep(j, 0, m) cnt[u][i][j]=t[j], t[j]=0;
	}
	
}

void solve(){
	
	n=read(), m=read(); ++m;
	rep(i, 2, n) e[read()].pb(i);
	
	dfs0(1);
	dfs1(1);
	
	cout<<f[1][0]<<endl;
	
	rep(i, 1, n) e[i].clear();
	
}

int main(){
	
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	
	int T=1;
	T=read();
	while(T--) solve();
	
}
/*

这个人很菜，什么都没有留下 | AFOed 

T3调不出来nm^2华丽退场
Trobbio!!!!（希望没打错） 
得分<=56 

2
5 2
1 1 2 2
7 2
1 1 2 2 2 3

*/
