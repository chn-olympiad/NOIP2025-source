#include<bits/stdc++.h>
using namespace std;
int t, n, x, a[];
vector<int>v[8005];
void dfs(int x) {
	int sz=v[x].size();
	for(int i=0; i<sz; i++) {
		int st=v[x][i];
		dfs(st);
	}
}
int main() {
	cin>>t;
	while(t--) {
		cin>>n;
		for(int i=2; i<=n; i++) {
			cin>>x;
			v[x].push_back(i);
		}
		dfs(1);
	}
	return 0;
} 
