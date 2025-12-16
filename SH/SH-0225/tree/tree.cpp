#include<bits/stdc++.h>
using namespace std;
vector<int> s[8003];
long long ans=0;
int num[8003];
int dfs(int x){
	int tm=0,maxn=0;
	if(!s[x].size())return 0;
	int cnt=0;
	for(auto i:s[x]){
		dfs(i);
		if(!s[i].size()){
			if(!cnt)++ans;
			num[i]=cnt++;
		}
		maxn=max(maxn,num[i]);
	}
		num[x]=maxn+1;
	ans+=num[x]+1;
	return 1;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
int T;cin>>T;while(T--){
	int n,m;cin>>n>>m;
	for(int i=1;i<=n;++i)s[i].clear();
	memset(num,0,sizeof(num));
	ans=0;
	for(int i=2,x;i<=n;s[x].push_back(i++))cin>>x;
	dfs(1);
cout<<ans<<endl;
}	return 0;
}
