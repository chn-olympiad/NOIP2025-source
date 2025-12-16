#include<bits/stdc++.h>
using namespace std;
#define int long long
int isl[1000010],s[1000010],cnt,faa[1000100];
vector<int>v[1000010];
void dfs(int x,int fa){
	faa[x]=fa;
	if(v[x].size()==1&&v[x][0]==fa){
	isl[x]=s[x]=1;
	return;
	} 
	bool f=1;
	for(int i=0;i<v[x].size();i++){
		if(v[x][i]!=fa){
			dfs(v[x][i],x);
			if(!isl[v[x][i]]) f=0;
		}
	}
	if(f){
		for(int i=0;i<v[x].size();i++){
			if(v[x][i]!=fa){
				s[x]+=s[v[x][i]]; 
			}
		}
	}else{
		for(int i=0;i<v[x].size();i++){
			if(v[x][i]!=fa){
				s[x]=max(s[x],s[v[x][i]]); 
			}
		}
	}
	 f=0;
	for(int i=0;i<v[x].size();i++){
		if(v[x][i]!=fa){
			if(isl[v[x][i]]) f=1;
		}
	}
	if(f) cnt++;
	s[x]++;
}
void solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1;i<=n;i++) v[i].clear();
	
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		v[i].push_back(x);
		v[x].push_back(i);
		isl[i]=s[i]=0;
	}
	s[1]=0;cnt=0;
	dfs(1,0);
	int ans=0;
	for(int i=1;i<=n;i++){
		if(isl[i]) continue;
		
		ans+=s[i];
	}
	for(int i=1;i<=n;i++){
		if(faa[i]==1) ans++;
	}
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--) solve();
}

