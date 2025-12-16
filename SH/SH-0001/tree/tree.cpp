#include<bits/stdc++.h>
using namespace std;
#define ll int
const ll N=8007,M=807;
ll T,n,m,p[N],dep[N],P[N][M],f[N][M],g[N][M],hd[M][N],nxt[M][N];
int stk[N],top;
vector<int> son[N];
struct ufs{
	ll fa[N],val[N];
	void reset(int n){
		for (int i=1;i<=n;++i){
			fa[i]=p[i];val[i]=0;
		}
	}
	int query(int x,int y){
//		cout<<"query "<<x<<' '<<y<<endl; 
		int t=x;top=0;
		while(t!=y){
//			cout<<t<<endl;
			if (!t){
				exit(1);
			} 
			stk[++top]=t;
			t=fa[t];
		}
		for (int i=top-1;i;--i){
			fa[stk[i]]=y;
			val[stk[i]]+=val[stk[i+1]];
		}
//		cout<<"finish"<<endl;
		return val[x];
	}
}s[M];
void solve(){
	for (int i=1;i<=m;++i){
		s[i].reset(n);
	}
	for (int i=n;i;--i){
//		cout<<i<<endl;
		P[i][1]=p[i];
		for (int j=2;j<=dep[i];++j){
			P[i][j]=p[P[i][j-1]];
		}
		g[i][1]=1;ll mx=0;
		for (auto x:son[i]){
			g[i][1]+=f[x][1];
			mx=max(mx,g[x][2]-f[x][1]);
		}
		g[i][1]+=mx;f[i][1]=g[i][1];
		for (int j=2;j<=dep[i];++j){
//			cout<<"solve "<<i<<' '<<j<<endl; 
			f[i][j]=j;
			for (auto x:son[i]){
				f[i][j]+=f[x][j];
			}
			for (auto x:son[i]){
				s[j].val[x]=f[i][j]-f[x][j];
			}
			for (int x=hd[j][i];x;x=nxt[j][x]){
				f[i][j]=max(f[i][j],g[x][j]+s[j].query(x,i));
			}
			g[i][j]=j;
			ll mx=0;
			for (auto x:son[i]){
				g[i][j]+=f[x][j];
				mx=max(mx,g[x][j+1]-f[x][j]); 
			}
			g[i][j]+=mx;
			int x=P[i][j-1];
//			assert(x);
			nxt[j][i]=hd[j][x];hd[j][x]=i;
		}
	}
	for (int i=1;i<=m;++i){
		for (int j=1;j<=n;++j){
			hd[i][j]=0;
		}
	}
	cout<<g[1][1]<<endl;
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;dep[1]=1;
	while(T--){
		cin>>n>>m;++m;
		for (int i=2;i<=n;++i){
			cin>>p[i];dep[i]=dep[p[i]]+1;
			son[p[i]].emplace_back(i);
		}
		solve();
		for (int i=1;i<=n;++i){
			son[i].clear();
		}
	}
	return 0;
}
