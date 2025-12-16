#include<bits/stdc++.h>

using namespace std;

int T,n,m,fa[8005],ans,cnt[8005][8005],A[8005],dep[8005];
vector<int>e[8005],E[8005];
int calc() {
	for(int i=1;i<=n;i++) for(auto j:E[i]) cnt[i][A[j]]++;
	for(int i=1;i<=n;i++) cnt[i][A[i]]++;
	int sum=0;
	for(int i=1;i<=n;i++) {
		int now=0;
		while(cnt[i][now]) now++;
		sum+=now;
	}
	for(int i=1;i<=n;i++) for(int j=0;j<=n-1;j++) cnt[i][j]=0;
	return sum;
}
void dfs(int step) {
	if(step==0) {
		ans=max(ans,calc());
		return;
	}
	int maxn=-1;
	for(auto i:e[step]) maxn=max(maxn,A[i]);
	for(int i=maxn+1;i<=n-1;i++) A[step]=i,dfs(step-1);
}
void Dfs(int x) {
	dep[x]=dep[fa[x]]+1;
	for(auto v:e[x]) Dfs(v);
}
int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--) {
		cin>>n>>m,ans=0;
		for(int i=1;i<=n;i++) e[i].clear(),E[i].clear();
		for(int i=2;i<=n;i++) cin>>fa[i],e[fa[i]].push_back(i);
		if(n<=7) {
			for(int i=n;i;i--) for(auto j:e[i]) {
				E[i].push_back(j);
				for(auto k:E[j]) E[i].push_back(k);
			}
			dfs(n);
			cout<<ans<<"\n";
			continue;
		}
		Dfs(1);
		int maxn=0;
		for(int i=1;i<=n;i++) maxn=max(maxn,dep[i]);
		if(maxn==2) {
			cout<<n+1<<"\n";
			continue;
		}
		ans=2;
		for(int i=1;i<=n;i++) if(dep[i]==2&&e[i].size()) ans+=2;
		else ans+=1;
		for(int i=1;i<=n;i++) if(dep[i]==2&&e[i].size()) maxn=max(maxn,ans+(int)e[i].size()-1);
		cout<<maxn<<"\n";
	}
	return 0;
}
