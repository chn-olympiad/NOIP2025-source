#include <iostream>
#include <cstdio>
using namespace std;
int t,n,m,f[8010],a[8010],answer;
int pp[40][40];
void dfs(int id) {
	if (id==n+1) {
		int ans=0;
		
		for (int i=n;i>=1;i--) {
			pp[i][a[i]]=1;
			//if (dk==1) cout << endl;
			for (int j=0;j<=n;j++)
				pp[f[i]][j]|=pp[i][j];
			for (int j=0;j<=n;j++) {
				if (pp[i][j]==0) {
					ans+=j;
					break;
				}
			}
		}
		for (int i=1;i<=n;i++)
			for (int j=0;j<=n;j++) pp[i][j]=0;
		answer=max(ans,answer);
		return;
	}
	for (int i=0;i<=n;i++) {
		a[id]=i;
		dfs(id+1);
	}
}
int main(void) {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin >> t;
	for (;t--;) {
		cin >> n >> m;
		for (int i=2;i<=n;i++) cin >> f[i];
		answer=0;
		dfs(1);
		cout << answer << endl;
	}
	return 0;
}
