#include<bits/stdc++.h>
using namespace std;
long long t,n,m,a[8001],s[8001],d[8001],i,j;
vector<long long> g[8001];
void dfs(long long x){
	s[x]=1;
	for(int i=0;i<g[x].size();i++){
		d[g[x][i]]=d[x]+1;
		dfs(g[x][i]);
		s[x]+=s[g[x][i]];
	}
	return;
}
pair<long long,long long> solve(long long x,long long k){
	if(g[x].size()==0) return make_pair(0,1);
	long long ma=0,f=0;
	pair<long long,long long> res=make_pair(1,0);
	for(int i=0;i<g[x].size();i++){
		ma=max(solve(g[x][i],k).first,ma);
	}
	for(int i=0;i<g[x].size();i++){
		if(f==0&&ma==solve(g[x][i],k).first){
			res.first+=solve(g[x][i],k).first;
			res.second+=solve(g[x][i],k).second;
			f=1;
		}
		else{
			if((d[x]-d[k]+1)*s[g[x][i]]>=solve(g[x][i],g[x][i]).second){
				res.first+=s[g[x][i]];
			}
			else{
				res.second+=solve(g[x][i],g[x][i]).second;
			}
		}
	}
	res.second+=res.first+1;
	return res;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m,g[1].clear();
		for(i=2;i<=n;i++) cin>>a[i],g[i].clear();
		for(i=2;i<=n;i++) g[a[i]].push_back(i);
		d[1]=1;
		dfs(1);
		if(m==2){
			long long ma=0,ans=0;
			for(i=0;i<g[1].size();i++){
				ma=max(ma,s[g[1][i]]);
				ans+=s[g[1][i]];
				if(s[g[1][i]]>1) ans++;
			}
			ans+=ma+1;
			cout<<ans<<endl;
		}
		else{
			cout<<solve(1,1).second<<endl;
		}
	}
	return 0;
}