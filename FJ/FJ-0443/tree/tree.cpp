#include <bits/stdc++.h>

using namespace std;

int ans = 0;

int dfs(vector<int> data[],int index,int &tmp) {
	vector<int> vec= data[index];
	int vecSize = vec.size();
	if (vecSize == 0) {
		if (tmp == 0) {
			ans++;
		} 
		tmp++;
		return 0;
	}
	int t = 0;
	for (int i = 0;i<vecSize;i++) {
		dfs(data,vec[i],t);	
	}
	ans+=(t+1);
	tmp = max(tmp,t+1); 
	return 0;
}

int main() {
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	for (int i = 0;i<t;i++) {
		ans = 0;
		int n,m;
		scanf("%d%d",&n,&m);
		vector<int> data[n+1];
		for (int i = 2;i<=n;i++) {
			int tmp;
			scanf("%d",&tmp);
			data[tmp].push_back(i); 
		}
		int tmp = 0;
		dfs(data,1,tmp);
		printf("%d\n",ans);
	}
	return 0;
}
