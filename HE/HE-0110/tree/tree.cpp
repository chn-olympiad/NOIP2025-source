#include<bits/stdc++.h>
using namespace std;
int t,n,m,a,s[8001],d[8001];
vector<int>e[8001];
void dfs(int x){
	s[x]=1;
	for(int i=0;i<e[x].size();i++){
		d[e[x][i]]=d[x]+1;
		dfs(e[x][i]);
		s[x]+=s[e[x][i]];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			e[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>a;
			e[a].push_back(i);
		}
		if(m<=2){
			if(m==1){
				cout<<n+1<<endl;
				continue;
			}
			dfs(1);
			int ss=0,x=0,y=0,ans=0;
			for(int i=2;i<=n;i++){
				ss=max(s[i],ss);
				if(s[i]!=1){
					ans+=s[i]+1;
				}
				if(d[i]==1){
					x++;
				}
				if(d[i]==2){
					y++;
				}
			}
			if(ss!=1&&y){
				cout<<max(3+x*2+y,ans+ss+1)<<endl;
			}
			else{
				cout<<3+x*2+y<<endl;
			}
		}
	}
	return 0;
} 
