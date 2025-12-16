#include<bits/stdc++.h>
using namespace std;
int t;
int n,m;
int p[8005];
bool bl[8005];
int ans;
vector<vector<int> > a;
int dfs(int now){
	if(bl[now]) return 0;
	int check=0;
	for(int i=0;i<a[now].size();i++){
		if(bl[a[now][i]]){
			check++;
		}
	}
	if(check==a[now].size()){
		ans+=a[now].size()+2;
		return a[now].size()+1;
	}
	ans+=check;
	int maxs=INT_MIN;
	for(int i=0;i<a[now].size();i++){
		if(!bl[a[now][i]]){
			maxs=max(maxs,dfs(a[now][i]));
		}
	}
	ans+=maxs+1;
	return maxs+1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(bl,0,sizeof(bl));
		a.assign(n+1,vector<int>());
		for(int i=2;i<=n;i++){
			cin>>p[i];
			a[p[i]].push_back(i);
		}
		ans=0;
		for(int i=1;i<=n;i++){
			if(a[i].size()==0){
				bl[i]=1;
			}
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
