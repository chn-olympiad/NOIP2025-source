#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=8005;
ll f[N],ff[N],sz[N];
int n,m,t,fa;
vector<int> G[N];
ll a[N];
void dfs(int pos) {
	f[pos]=sz[pos]=1;
	ll lgt=G[pos].size(),mx=-1,cnt=0,bg=1,ch=0;
	for(int i=0;i<lgt;i++) {
		int nxt=G[pos][i];
		dfs(nxt);
		sz[pos]+=sz[nxt];
		if(f[nxt]<=sz[nxt]) a[++cnt]=nxt,bg+=sz[nxt];
		else ch+=f[nxt],mx=max(mx,ff[nxt]);
	}
	f[pos]=ch+mx+bg+1,ff[pos]=mx+bg;
	for(int i=1;i<=cnt;i++) {
		int nxt=a[i];
		if(ff[nxt]>mx) {
			if(f[pos]<=ch+f[nxt]+ff[nxt]+bg-sz[nxt]+1) {
				f[pos]=ch+f[nxt]+ff[nxt]+bg-sz[nxt]+1,ff[pos]=ff[nxt]+bg-sz[nxt];
			}
		}
	}
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--) {
		cin>>n>>m;
		for(int i=2;i<=n;i++) {
			cin>>fa;
			G[fa].push_back(i);
		}
		dfs(1);
		cout<<f[1]<<endl;
		for(int i=1;i<=n;i++) G[i].clear();
	}
}
