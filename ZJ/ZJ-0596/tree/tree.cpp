#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 8005;
int n,m,cnt,ans;
int fa[N];
vector<int> a[N];
bool vis[N];
int val[N];
struct node {
	int d,id,v;
} depth[N];
bool cmp1(node xx,node yy) {
	return xx.d>yy.d;
}
void dfs(int u,int deep) {
	vis[u]=1;
	for(int i:a[u]) {
		if(!vis[i])
			dfs(i,deep+1);
	}
	depth[u].d=deep;
	depth[u].id=u;
	depth[u].v=cnt++;
}
signed main() {
	cin.tie(0)->sync_with_stdio(false);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--) {
		ans=cnt=0;
		cin>>n>>m;
		for(int i=1; i<=n; i++) {
			vis[i]=0;
		}
		fa[1]=1;
		for(int i=2; i<=n; i++) {
			cin>>fa[i];
			a[fa[i]].push_back(i);
		}
		if(m<=2) {
			dfs(1,0);
			sort(depth+1,depth+1+n,cmp1);
			int ma=LLONG_MIN;
			ans++;
			for(int i=2; i<=n; i++) {
				if(depth[i].d==2) {
					if(fa[depth[i-1].id]!=fa[depth[i].id]) {
						ans++;
					}
				} else if(depth[i].d==1) {
					ans+=a[depth[i].id].size()+1;
					int x=a[depth[i].id].size();
					ma=max(x,ma);
				} else if(depth[i].d==0) {
					ans+=ma+1;
				}
			}
			cout<<ans<<"\n";
		} else {
			dfs(1,0);
			sort(depth+1,depth+1+n,cmp1);
			for(int i=1; i<=n; i++) {
				if(a[i].size()==0) {
					if(depth[i].v) {
						ans++;
					}
				} else {
					ans+=depth[i].v+1;
				}
			}
			cout<<ans<<"\n";
		}
	}
	return 0;
}
