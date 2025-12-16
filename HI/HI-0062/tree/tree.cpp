#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int a[10000];
int v[10000];
int d[10000];
vector <int> tr[10000];
int dfs_v(int step) {
	if (tr[step].empty()) {
		v[step]=0;
		return 0;
	}
	int cnt=0;
	for (int i=0;i<tr[step].size();i++) {
		cnt+=dfs_v(tr[step][i])+1;
	}
	v[step]=cnt;
	return cnt;
}

int dfs_d(int step) {
	if (tr[step].empty()) {
		return step;
	}
	int mxp=-1;
	int mx=-1;
	for (int i=0;i<tr[step].size();i++) {
		if (mx<v[tr[step][i]]) {
			mx=v[tr[step][i]];
			mxp=tr[step][i];
		}
	}
//	cout<<mxp<<" ";
	return dfs_d(mxp);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while (t--) {
		for (int i=0;i<10000;i++) tr[i].clear();
		cin>>n>>m;
		if (m==2) cout<<1+n;
		else if (m==1) cout<<1;
		else {
			for (int i=2;i<=n;i++) {
				cin>>a[i];
				tr[a[i]].push_back(i);
			}
			dfs_v(1);
			int p=dfs_d(1);
			int sum=1;
			while (p>=1) {
				sum+=v[p]+1;
				p=a[p];
			}
			cout<<sum-1;
		}
	}
	return 0;
}

