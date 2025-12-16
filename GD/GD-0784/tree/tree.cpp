#include<bits/stdc++.h>
using namespace std;
void sol(){
	int n,m,ans=0;
	map<int,int> mp;
	cin>>n>>m;
	vector<int> num(n+1,0);
	for(int i=1;i<=n;i++) cin>>num[i];
	for(int i=1;i<=n;i++) mp[num[i]]++;
	for(auto t:mp){
		ans+=t.second;
	}
	cout<<ans<<'\n';
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) sol();
	return 0;
}
