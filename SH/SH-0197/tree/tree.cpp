#include<bits/stdc++.h>
#define FILE(X) freopen(X".in","r",stdin); freopen(X".out","w",stdout);
#define ll long long
using namespace std;
const int N=8030;
int n,m;
struct Edge{ int nxt,to; }e[N<<1]; int idx;
int hd[N],val[N];
void add(int u,int v) {
	e[++idx].nxt=hd[u];
	hd[u]=idx;
	e[idx].to=v;
	return;
}
int sz[N],dp[N];

void dfs(int u) {
	vector<int> son;
	for(int i=hd[u];i;i=e[i].nxt) { int v=e[i].to; son.push_back(v),sz[u]+=sz[v],dfs(v); }
	sz[u]++;
//	cout<<"size: "<<u<<" "<<sz[u]<<"\n";
	if(son.empty()) val[u]=0,dp[u]=1;
	else {
		for(long long i=1;i<(1<<son.size());i++) {
			int sumsz=0,maxval=0,total=0;
			vector<int> chosen,unchosen;
			chosen.clear(); unchosen.clear();
			for(int j=0;j<son.size();j++) {
				if(i&(1<<j)) total+=dp[son[j]],maxval=max(maxval,val[son[j]]),chosen.push_back(son[j]);
				else sumsz+=sz[son[j]],unchosen.push_back(son[j]);
			}
			total+=maxval+sumsz+2;
			if(dp[u]<total) {
				dp[u]=total,val[u]=maxval+sumsz+1;
//					cout<<u<<"\n";
//					cout<<"  chosen: "; for(int i=0;i<  chosen.size();i++) cout<<  chosen[i]<<" "; cout<<"\n";
//					cout<<"unchosen: "; for(int i=0;i<unchosen.size();i++) cout<<unchosen[i]<<" "; cout<<"\n";
//					cout<<" total: "<<total<<" sumsz: "<<sumsz<<" maxval: "<<maxval<<"\n";
			}
		}
	}
	return;
}

int main() {
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	FILE("tree");
	int T;
	cin>>T;
	while(T--) {
		cin>>n>>m;
		for(int i=1;i<=n;i++) hd[i]=val[i]=sz[i]=dp[i]=0; idx=1;
		for(int i=2;i<=n;i++) { int fa; cin>>fa; add(fa,i); }
//			for(int u=1;u<=n;u++) { cout<<u<<" "; for(int i=hd[u];i;i=e[i].nxt) cout<<i<<" "; cout<<"\n"; }
		dfs(1);
//			cout<<" sz: "; for(int i=1;i<=n;i++) cout<< sz[i]<<" "; cout<<"\n";
//			cout<<"val: "; for(int i=1;i<=n;i++) cout<<val[i]<<" "; cout<<"\n";
//			cout<<" dp: "; for(int i=1;i<=n;i++) cout<< dp[i]<<" "; cout<<"\n";
		cout<<dp[1]<<"\n";
	}
	return 0;
}

/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
