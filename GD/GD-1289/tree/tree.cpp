#include<bits/stdc++.h>

using namespace std;

int t;
int n,m;
int fa[8001];
vector<int> a[8001];
int de[8001];
int si[8001];

void dfs(int now){
	de[now] = de[fa[now]] + 1;
	for(int i = 0; i < a[now].size(); i ++ ){
		dfs(a[now][i]);
	}
	for(int i = 0; i < a[now].size(); i ++ ){
		si[now] += si[a[now][i]];
	}
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t -- ){
		cin>>n>>m;
		for(int i = 2; i <= n; i ++ ){
			cin>>fa[i];
			a[fa[i]].push_back(i);
		}
		dfs(1);
		int ans = 0,sum = 0;
		for(int i = 1; i <= n; i ++ ){
			sum = max(sum,de[i]);
		}
		for(int i = 1; i <= n; i ++ ){
			ans += sum - de[i] + 1;
		}
		cout<<ans<<"\n";
	}
}
