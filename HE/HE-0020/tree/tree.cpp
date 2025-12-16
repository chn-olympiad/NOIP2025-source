#include<bits/stdc++.h>
using namespace std;
const int N=10010;
inline int read() {
	int s=0,x=1;char ch=getchar();
	while(ch<'0'||ch>'9') x=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return s*x;
}
int n,m,p[N],w[N],val[N],ans;
vector<int>e[N],s[N];
inline void dfs(int nw) {
	if(nw>n) {
		for(int i=1;i<=n;++i) val[i]=0,s[i].clear(); int res=0;
		for(int i=n;i>=1;--i) {
			s[i].push_back(w[i]);
			for(int j=0;j<(int)s[i].size();++j) s[p[i]].push_back(s[i][j]);
			sort(s[i].begin(),s[i].end());
		} int P;
		for(int i=1;i<=n;++i) { P=0;
			for(int j=0;j<(int)s[i].size();++j) {
				if(s[i][j]==P) P++;
				else if(s[i][j]>P) break;
			}
			res+=P;
		}
		ans=max(ans,res);return ;
	}
	for(int i=0;i<=5;++i) w[nw]=i,dfs(nw+1);
}
bool flag;
inline void solve() {
	n=read(),m=read();ans=0;
	for(int i=1;i<=n;++i) e[i].clear();
	for(int i=2;i<=n;++i) {
		p[i]=read(),e[p[i]].push_back(i);
		flag|=(p[i]!=i-1);
	}
	if(!flag) {cout<<n*(n+1)/2<<'\n';return ;}
	dfs(1);cout<<ans<<'\n';
}
signed main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(int T=read();T;T--) solve();
	return 0;
}
/*
2 5 2 1 1 2 2 7 2 1 1 2 2 2 3
1 5 2 1 1 2 2 
*/
