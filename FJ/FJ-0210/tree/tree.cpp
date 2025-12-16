#include<bits/stdc++.h>
using namespace std;
int T,n,m,ss[8005],ms[8005];
long long ans=0;
vector<int>mp[8005];
bool b;
void dfs1(int x){
	if(mp[x].size()==0){
		ss[x]++;
		return;
	}
	ss[x]++;
	for(int i=0;i<mp[x].size();i++){
		dfs1(mp[x][i]);
		ss[x]+=ss[mp[x][i]];
		if(ss[mp[x][i]]>ms[x]) ms[x]=mp[x][i];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=2,x;i<=n;i++){
			cin>>x;
			mp[x].push_back(i);
		}
		dfs1(1);
		int x=1;
		while(ss[x]!=0){
//			cout<<ss[x]<<" ";
			ans+=ss[x];
			x=ms[x];
		}
		cout<<ans<<"\n";
		for(int i=1;i<=n;i++){
			mp[i].clear();
//			cout<<ss[i]<<" ";
			ss[i]=ms[i]=0;
		}
		ans=0;
	}
}
