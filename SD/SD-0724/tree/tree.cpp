#include<bits/stdc++.h>
using namespace std;
vector<int>a[(int)8000+10];
int sum=0,ans;
int dfs(int x){
	if(!a[x].size()){
		if(ans==0)sum++;
		return ans++;
	}
	ans=0;
	int j=0;
	for(auto i:a[x]){
		j=max(dfs(i)+1,j);
	}
	ans=0;
	sum+=j+1;
	return j;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		int n,m;
		cin>>n>>m;
		for(int i=0;i<=n;i++){
			a[i].clear();
		}
		sum=0,ans=0;
		for(int i=2;i<=n;i++){
			int x;
			cin>>x;
			a[x].push_back(i);
		}
		dfs(1);
		cout<<sum<<"\n";
	}
	return 0;
} 
