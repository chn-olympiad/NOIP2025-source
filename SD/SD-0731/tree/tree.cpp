#include<bits/stdc++.h>
using namespace std;
int n,m,t,p[8005],ans,cnt;
vector<int> v[8005],ve,ver;
void dfs1(int x,int fa){
	ver.push_back(ve[x-1]);
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		if(fa==y) continue;
		dfs1(y,x);
	}
}
void fun(){
	int res=0;
	for(int i=1;i<=n;i++){
		ver.clear();
		dfs1(i,-1);
		sort(ver.begin(),ver.end());
		int idx=0;
		for(int i=0;i<ver.size();i++){
			if(ver[i]==idx){
				idx++;
				continue;
			}
			if(i>0&&ver[i]==ver[i-1]) continue;
			break;
		}
		res+=idx;
	}
//	if(ve[0]==3&&ve[1]==2&&ve[2]==0&&ve[3]==0&&ve[4]==1) cout<<res<<' ';
	ans=max(ans,res);
}
void dfs(int x){
	if(x>n){
		fun();
		return;
	}
	for(int i=0;i<n;i++){
		ve.push_back(i);
		dfs(x+1);
		ve.pop_back();
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i],v[p[i]].push_back(i);
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
} 
