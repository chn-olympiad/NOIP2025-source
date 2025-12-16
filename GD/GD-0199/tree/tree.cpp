/*
*/

#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 8000 + 5,M = 2e4,mod = 998244353;
int fa[N];
int head[M],to[M],nxt[M],cnt;
void add(int u,int v){
	cnt++;
	to[cnt] = v;
	nxt[cnt] = head[u];
	head[u] = cnt;
}
int sum[N],vis[N],val[N];
int n,m;
int res;
void chk(int x){
	
//	cerr<<"!!! "<<x<<'\n';
	sum[x] = vis[x] = 0;
	vis[x] |= (1 << val[x]);
	for(int i=head[x];i;i=nxt[i])if(to[i] != fa[x]){
		chk(to[i]);
		vis[x] |= vis[to[i]];
		sum[x] += sum[to[i]];	
	}	
	for(int i=0;i<=n;i++){
		if(!(vis[x] & (1 << i))){
			sum[x] += i;
			break;
		}
	}
//	cerr<<"OK "<<x<<'\n';
}
void sol(int x){
//	cerr<<x<<'\n';
	if(x == n + 1){
		chk(1);
//		for(int i=1;i<=n;i++){
//				cerr<<val[i]<<" \n"[i==n];
//			}
		res = max(res,sum[1]);
//		cerr<<"!!! "<<sum[1]<<'\n';
		return;
	}
	for(int i=0;i<n;i++){
		val[x] = i;
		sol(x + 1);
	}
} 
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		res = 0;
		cin>>n>>m;
//		m++;
//		if(n == 1){
//			cout<<1<<'\n';
//			continue;
//		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(fa[i],i);
			add(i,fa[i]);
		}
		sol(1);
		cout<<res<<'\n';
		for(int i=1;i<=cnt;i++){
			head[i] = to[i] = nxt[i] = 0;
		}
		cnt = 0;
		
	}
	return 0;
}
