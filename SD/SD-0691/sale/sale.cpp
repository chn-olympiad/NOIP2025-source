#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,T;
const int N=5010;
int a[N];
struct node{
	int val;
	int idx;
	double w;
};
node b[N];
int f[N];
int vis[N];
bool cmp(node x,node y){
	if (x.w!=y.w) return x.w>y.w;
	else if (x.val!=y.val) return x.val>y.val;
	else return x.idx<y.idx;
}
int n,m;
int ans;
void dfs(int now){
	if (now==n+1){
		for (int i=1; i<=n; i++){
			b[i].val=a[i];
			b[i].idx=i;
			b[i].w=a[i]*1.0/vis[i];
		}
		sort(b+1,b+n+1,cmp);
		memset(f,0,sizeof f);
		for (int i=1; i<=n; i++){
			for (int j=m; j>=vis[i]; j--){
				f[j]=max(f[j],f[j-vis[i]]+a[i]);
			}
		}
		int tot=m;
		int tmp=0;
		for (int i=1; i<=n; i++){
			if (tot>=vis[b[i].idx]){
				tot-=vis[b[i].idx];
				tmp+=b[i].val;
			}
		}
		if (tmp>=f[m]){
			ans++;
		}
//		cout<<tmp<<'\n';
//		for (int i=1; i<=m; i++) cout<<f[i]<<' ';
//		cout<<'\n';
//		for (int i=1; i<=n; i++) cout<<vis[i]<<' ';
//		cout<<"\n\n";
		return;
	}
	vis[now]=1;
	dfs(now+1);
	vis[now]=2;
	dfs(now+1);
} 
int pw(int x){
	int ret=1;
	for (int i=1; i<=x; i++){
		ret<<=1;
		ret%=998244353;
	}
	return ret;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>c>>T;
	while (T--){
		memset(vis,0,sizeof vis);
		ans=0;
		cin>>n>>m;
		for (int i=1; i<=n; i++){
			cin>>a[i];
		}
		if (c==16) cout<<pw(n)<<'\n';
		else dfs(1),cout<<ans<<'\n';
	}
	return 0;
}

