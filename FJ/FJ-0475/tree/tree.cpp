#include<bits/stdc++.h>
#define int long long
using namespace std;
int read();
int n,m,t,siz[8010],f[8010],ans;
vector<int>a[8010];
void dfs1(int x){
	siz[x]=1;
	for(int i=0;i<a[x].size();i++){
		dfs1(a[x][i]);
		siz[x]+=siz[a[x][i]];
		f[x]=max(f[x],siz[a[x][i]]);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=2;i<=n;i++){
			a[read()].push_back(i);
		}
		dfs1(1);
		ans=f[1]+1;
		for(int i=0;i<a[1].size();i++){
			if(a[a[1][i]].size())ans+=siz[a[1][i]]+1;
			else ans++;
		}
		cout<<ans<<endl;
	}
	return 0;
}
int read(){
	int ret=0,sg=1;char c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')sg=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		ret=ret*10+c-'0';
		c=getchar();
	}
	return ret;
}
