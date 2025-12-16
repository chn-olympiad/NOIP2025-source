#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
inline int qread(){
	#define qr qread()
	int x=0,t=1,c=getchar();
	while(c<'0'||c>'9'){
		t^=(c=='-');
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		x=(x<<3)+(x<<1)+c-'0';
		c=getchar(); 
	}
	return (t?x:-x); 
}
inline void qwrite(int x){
	#define qw(_) qwrite(_)
	#define qws(_) qw(_),putchar(' ')
	#define qwe(_) qw(_),putchar('\n')
	if(x<0) putchar('-'),x=-x;
	if(x>9) qw(x/10);
	putchar(x%10+'0');
	return;
}
vector<int>e[N];
int ans;
int f[8005];
inline int dfs(int u,int fa){
	if(e[u].size()==1&&fa!=0){
		ans+=f[fa]==0;
		return k;
	}
	int maxn=0;
	for(int i=0;i<e[u].size();i++){
		int v=e[u][i];
		if(v!=fa){
			maxn=max(maxn,dfs(v,u));
		}
	}
	ans+=maxn+1;
	qws(u);qwe(maxn);
	return maxn;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T=qr;
	while(T--){
		int n=qr,m=qr;
		memset(f,0,sizeof(f));
		for(int i=2;i<=n;i++){
			int v=qr;
			e[i].push_back(v);
			e[v].push_back(i);
		}
		ans=0;
		dfs(1,0);
		qwe(ans);
	}
	return 0;
} 
