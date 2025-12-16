#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4+10;
int f[N],n[N];
vector<int>v[N],val[N];
ll ans;
void dfs(int x,int fa){
	int to;
	for(int i=0;i<v[x].size();i++){
		to=v[x][i];
		if(to==fa)continue;
		dfs(to,x);
		n[x]=max(n[x],n[to]+1);
		for(int j:val[to])val[x].push_back(j);
	}
	val[x].push_back(n[x]);
	sort(val[x].begin(),val[x].end());
	int u=0;
	if(val[x][0]!=0)return;
	for(int i=1;i<val[x].size();i++){
		if(val[x][i]!=val[x][i-1]){
			if(val[x][i]==u+1)u++;
			else break;
		}
	}
	//cout<<x<<" "<<u+1<<"\n";
	ans+=u+1;
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	int T;
	cin>>T;
	while(T--){
		ans=0;
		int a,b;
		cin>>a>>b;
		int x;
		for(int i=1;i<=a;i++){
			v[i].clear();
			val[i].clear();
		}
		for(int i=2;i<=a;i++){
			cin>>x;
			f[i]=x;
			v[x].push_back(i);
		}
		dfs(1,-1);
		cout<<ans<<"\n";
	}
	
	
	return 0;
}