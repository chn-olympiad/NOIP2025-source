#include<bits/stdc++.h>
#define N 8005
using namespace std;
int T,n,m;
struct Edge{
	int nxt,to;
	Edge(int a=0,int b=0)
	:nxt(a),to(b){}
} e[N];
int head[N],cnt;
inline void AddEdge(int x,int y){
	e[++cnt]=Edge(head[x],y);head[x]=cnt;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i(2);i<=n;++i){
			int p;scanf("%d",&p);
			AddEdge(p,i);
		}
		long long ans(0);
		for(int i(1);i<=n;++i) ans=ans+i;
		cout<<ans<<endl;
	}
	return 0;
}
